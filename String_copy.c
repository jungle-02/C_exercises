/*Copy chuoi dung ham strcpy*/

#include <stdio.h>
#include <string.h>

void my_strcpy(char *s1, int s1_cap, char *s2) {
  size_t len2 = strlen(s2);

  if (len2 >= s1_cap) {
    printf("Loi khong du dung luong de copy chuoi\n");
    return;
  }

  for (int i = 0; i < len2; i++) {
    s1[i] = s2[i];
  }
  s1[len2] = '\0';
}

int main() {
  printf("Chuong trinh copy chuoi\n");
  char s1[50] = "Xin chao, Trung Le";
  char s2[5] = "";

  printf("s1 = %s\n", s1);
  printf("s2 = %s\n", s2);

  // strcpy(s2, s1);
  my_strcpy(s2, sizeof(s2) / sizeof(s2[0]), s1);

  printf("s2 = %s\n", s2);
  return 0;
}