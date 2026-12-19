/*Chuong trinh dao nguoc chuoi dung ham strrev*/

#include <stdio.h>
#include <string.h>

void my_strrev(char s[]) {
  size_t len = strlen(s); // strlen dem ca '/0'
  for (int i = 0; i < len / 2; i++) {
    char tmp = s[i];
    s[i] = s[len - 1 - i];
    s[len - i - 1] = tmp;
  }
}

int main() {
  printf("Chuong trinh dao nguoc chuoi\n");

  char s[50] = "";
  printf("Nhap chuoi: ");
  fgets(s, sizeof(s), stdin);
  printf("s = %s", s);

  // strrev(s);
  // printf("Chuoi sau khi dao nguoc: %s",s);

  my_strrev(s);
  printf("Chuoi sau khi dao nguoc: %s\n", s);

  return 0;
}