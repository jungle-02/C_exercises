/* Chuong trinh kiem tra chuoi doi xung */

#include <stdio.h>
#include <string.h>

int kt_doixung(char s[]) {
  // 1-> doi xung, 0->khong doi xung
  size_t len = strlen(s);
  for (int i = 0; i < len / 2; i++) {
    if (s[i] != s[len - 1 - i]) {

      return 0;
    }
  }
  return 1;
}

void xoaXuongDong(char s[]) {
  size_t len = strlen(s);
  if (s[len - 1] == '\n')
    s[len - 1] = '\0';
}

int main() {
  printf("Chuong trinh kiem tra chuoi doi xung\n");

  char s[50] = "";
  printf("Nhap chuoi: ");
  fgets(s, sizeof(s), stdin);
  xoaXuongDong(s);
  printf("s = %s\n", s);

  if (kt_doixung(s)) {
    printf("Chuoi doi xung\n");
  } else {
    printf("Chuoi khong doi xung\n");
  }

  return 0;
}