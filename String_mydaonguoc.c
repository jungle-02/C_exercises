/*Chuong trinh dao nguoc chuoi bang ham tu viet*/
#include <stdio.h>
#include <string.h>

int Length(char s[]) {
  int i = 0;
  while (s[i] != '\0') {
    i++;
  }
  return i - 1;
}

char *reverse(char s[], char rvs_s[]) {
  int length = Length(s);
  char temp[100]; // tao ra bien moi
  for (int i = 0; i < length; i++) {
    temp[i] = s[length - i - 1];
  }
  temp[length] = '\0';
  strcpy(rvs_s, temp);
  return rvs_s;
}

int main() {
  char str[100], rvs_str[100];
  printf("Chuong trinh dao nguoc chuoi");
  printf("\nNhap chuoi: ");
  fgets(str, sizeof(str), stdin); // ham lay chuoi ky tu
  printf("Chuoi co %d ky tu", Length(str));
  printf("\nDao nguoc chuoi: %s", reverse(str, rvs_str));
  printf("\nChuoi truoc khi dao nguoc: %s", str);
  if (*reverse(str, rvs_str) == *str)
    printf("Chuoi tren la chuoi doi xung\n"); // lay gia tri de so sanh
  else
    printf("Chuoi tren la chuoi khong doi xung\n");
  return 0;
}
