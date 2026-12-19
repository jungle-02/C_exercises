import os
import re
from collections import Counter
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
    low = rel_path.lower()
    for label, pattern in TOPIC_RULES:
        if re.search(pattern, low):
            return label
    return "General / Exercises"

def extract_summary(path: Path) -> str:
    try:
        text = path.read_text(encoding="utf-8", errors="ignore")
    except OSError:
        return "Khong doc duoc file"

    # Uu tien block comment hoac dong comment dau file
    block_match = re.search(r"/\*\s*(.*?)\s*\*/", text, re.S)
    if block_match:
        summary = " ".join(block_match.group(1).split()).strip()
        if summary:
            return summary[:90]

    for line in text.splitlines()[:15]:
        stripped = line.strip()
        if stripped.startswith("//"):
            return stripped.lstrip("/").strip()[:90]

    # Fallback: nhan dien diem vao, cap phat dong va ham chinh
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
    files = []
    for dirpath, dirnames, filenames in os.walk(root):
        dirnames[:] = sorted(d for d in dirnames if d not in IGNORE_DIRS)
        for name in sorted(filenames):
            path = Path(dirpath) / name
            if path.suffix.lower() in CODE_EXTS or name.lower() == "makefile":
                files.append(path)
    return files

def main() -> None:
    files = collect_code_files(ROOT)
    topic_counts = Counter()
    rows = []
    total_lines = 0

    for path in files:
        rel_path = path.relative_to(ROOT).as_posix()
        loc = len(path.read_text(encoding="utf-8", errors="ignore").splitlines())
        total_lines += loc

        topic = classify_topic(rel_path)
        topic_counts[topic] += 1
        summary = extract_summary(path).replace("|", "\|")
        rows.append(f"| 
