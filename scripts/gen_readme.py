"""
Script tu dong quet cac file ma nguon trong thu muc hien tai,
trich xuat chu thich dau file (/* ... */ hoac //) va tao file README.md.
"""

import os
import re
from collections import Counter
from datetime import datetime
from pathlib import Path

ROOT = Path(".").resolve()
IGNORE_DIRS = {".git", ".github", ".vscode", "build", "out", "bin", "__pycache__", "scripts"}
CODE_EXTS = {".c", ".h", ".cpp", ".hpp", ".py", ".sh"}

TOPIC_RULES = [
    ("Sorting & Searching", r"sort|search|bsearch|qsort|bubble|exchange|binary"),
    ("Memory & Pointers", r"malloc|free|alloc|heap|ptr|pointer|mem"),
    ("Data Structures", r"list|stack|queue|tree|graph|hash|node"),
    ("Strings & I/O", r"str|io|file|parse|stdio"),
    ("Math & Numerical", r"math|matrix|poly|calc|prime|gcd|fib"),
]


def classify_topic(rel_path: str) -> str:
    """Phan loai chu de dua tren duong dan/ten file."""
    low = rel_path.lower()
    for label, pattern in TOPIC_RULES:
        if re.search(pattern, low):
            return label
    return "General / Exercises"


def extract_summary(path: Path) -> str:
    """
    Trich xuat tom tat noi dung file:
    1. Uu tien block comment /* ... */ o dau file (bo qua khoang trang/dau * dau dong).
    2. Neu khong co, tim comment mot dong // hoac # (cho Python/Shell).
    3. Fallback: nhan dien ham main(), cap phat dong hoac cac ham chinh.
    """
    try:
        text = path.read_text(encoding="utf-8", errors="ignore")
    except OSError:
        return "Không đọc được file"

    # Lay phan dau file de uu tien chu thich dau file
    head = text.lstrip()

    # 1. Uu tien block comment /* ... */ o ngay dau file
    block_match = re.match(r"/\*\s*(.*?)\s*\*/", head, re.S)
    if block_match:
        raw_comment = block_match.group(1)
        # Loai bo dau * trang tri o dau moi dong trong block comment nhieu dong
        cleaned_lines = [re.sub(r"^\s*\*\s?", "", line).strip() for line in raw_comment.splitlines()]
        summary = " ".join(filter(None, cleaned_lines)).strip()
        if summary:
            return summary[:120] + ("..." if len(summary) > 120 else "")

    # 2. Neu khong co block comment o dau, thu tim /* ... */ bat ky trong 15 dong dau
    first_chunk = "\n".join(text.splitlines()[:15])
    any_block_match = re.search(r"/\*\s*(.*?)\s*\*/", first_chunk, re.S)
    if any_block_match:
        raw_comment = any_block_match.group(1)
        cleaned_lines = [re.sub(r"^\s*\*\s?", "", line).strip() for line in raw_comment.splitlines()]
        summary = " ".join(filter(None, cleaned_lines)).strip()
        if summary:
            return summary[:120] + ("..." if len(summary) > 120 else "")

    # 3. Thu comment mot dong // (C/C++) hoac # (Python/Shell, bo qua shebang #!)
    for line in text.splitlines()[:15]:
        stripped = line.strip()
        if stripped.startswith("//"):
            comment = stripped.lstrip("/").strip()
            if comment:
                return comment[:120] + ("..." if len(comment) > 120 else "")
        elif stripped.startswith("#") and not stripped.startswith("#!") and path.suffix.lower() in {".py", ".sh"}:
            comment = stripped.lstrip("#").strip()
            if comment:
                return comment[:120] + ("..." if len(comment) > 120 else "")

    # 4. Fallback: nhan dien diem vao, cap phat dong va ham chinh
    tags = []
    if re.search(r"\bint\s+main\s*\(", text):
        tags.append("entry: main()")
    if re.search(r"\b(malloc|calloc|realloc)\b", text):
        tags.append("dynamic alloc")

    funcs = re.findall(r"\b(?:void|int|char|float|double|size_t|bool)\s+([a-zA-Z_]\w*)\s*\(", text)
    funcs = [fn for fn in funcs if fn != "main"]
    if funcs:
        tags.append("fn: " + ", ".join(dict.fromkeys(funcs[:3])))

    return "; ".join(tags) if tags else "Source module"


def build_tree(path: Path, prefix: str = "") -> list[str]:
    """Xay dung cay thu muc dang text."""
    entries = sorted(
        [p for p in path.iterdir() if p.name not in IGNORE_DIRS],
        key=lambda p: (p.is_file(), p.name.lower()),
    )
    lines = []
    for i, entry in enumerate(entries):
        is_last = i == len(entries) - 1
        connector = "└── " if is_last else "├── "
        suffix = "/" if entry.is_dir() else ""
        lines.append(f"{prefix}{connector}{entry.name}{suffix}")
        if entry.is_dir():
            extension = "    " if is_last else "│   "
            lines.extend(build_tree(entry, prefix + extension))
    return lines


def collect_code_files(root: Path) -> list[Path]:
    """Thu thap tat ca cac file ma nguon hop le trong thu muc."""
    files = []
    for dirpath, dirnames, filenames in os.walk(root):
        dirnames[:] = sorted(d for d in dirnames if d not in IGNORE_DIRS)
        for name in sorted(filenames):
            path = Path(dirpath) / name
            # Bo qua chinh file gen_readme.py neu muon, o day van giu hoac co the loc ra
            if path.name == "gen_readme.py":
                continue
            if path.suffix.lower() in CODE_EXTS or name.lower() == "makefile":
                files.append(path)
    return files


def main() -> None:
    """Ham chinh thuc thi viec quet file va ghi README.md."""
    files = collect_code_files(ROOT)
    topic_counts = Counter()
    rows = []
    total_lines = 0

    for path in files:
        rel_path = path.relative_to(ROOT).as_posix()
        try:
            loc = len(path.read_text(encoding="utf-8", errors="ignore").splitlines())
        except OSError:
            loc = 0
        total_lines += loc

        topic = classify_topic(rel_path)
        topic_counts[topic] += 1
        summary = extract_summary(path).replace("|", "\\|")
        rows.append(f"| `{rel_path}` | {topic} | {loc} | {summary} |")

    # Tao bang thong ke chu de
    topic_rows = [
        f"| {topic} | {count} |"
        for topic, count in topic_counts.most_common()
    ]

    # Tao cay thu muc
    tree_lines = [f"{ROOT.name}/"] + build_tree(ROOT)
    tree_str = "\n".join(tree_lines)

    # Noi dung README.md hoan chinh
    updated_at = datetime.now().strftime("%Y-%m-%d %H:%M")
    readme_content = f"""# {ROOT.name}

> Tài liệu này được tạo tự động bởi `gen_readme.py` (cập nhật lúc: `{updated_at}`).

## 📊 Tổng quan

- **Tổng số file mã nguồn:** {len(files)}
- **Tổng số dòng code (LOC):** {total_lines:,}

### Phân loại theo chủ đề

| Chủ đề | Số lượng file |
| :--- | :---: |
{chr(10).join(topic_rows) if topic_rows else "| *(Chưa có dữ liệu)* | 0 |"}

## 📁 Cấu trúc thư mục

```text
{tree_str}
```

## 📝 Danh sách file mã nguồn

| File | Chủ đề | Dòng | Mô tả |
| :--- | :--- | :---: | :--- |
{chr(10).join(rows) if rows else "| *(Không tìm thấy file nào)* | - | 0 | - |"}
"""

    output_path = ROOT / "README.md"
    try:
        output_path.write_text(readme_content, encoding="utf-8")
        print(f"Đã tạo thành công {output_path} với {len(files)} file ({total_lines:,} dòng code).")
    except OSError as exc:
        print(f"Lỗi khi ghi file README.md: {exc}")


if __name__ == "__main__":
    main()