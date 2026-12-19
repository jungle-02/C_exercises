/* Chuong trinh do do dai chuoi bang ham strlen */

#include <stdio.h>
#include <string.h>

int my_strlen(char *s) {
  int count = 0;
  while (*s != '\0') {
    count++;
    s++;
  }
  return count;
}

void xoa_xuongdong(char *s) {
  int len = strlen(s);

  // Trung\n\0 -> Trung\0
  if (s[len - 1] == '\n') {
    s[len - 1] = '\0';
  }
}

int main() {
  printf("Chuong trinh do do dai chuoi\n");

  // char ten[50]="Trung Le";
  char ten[50];
  printf("Nhap vao ten cua ban: ");
  fgets(ten, sizeof(ten), stdin);
  xoa_xuongdong(ten);

  printf("Ten cua ban la: %s\n", ten);
  // printf("Do dai ten la %d\n", strlen(ten));
  printf("Do dai ten la %d\n", my_strlen(ten));

  return 0;
}