/* Chuong trinh kiem tra tinh chan/le */

#include <stdio.h>

int main() {
  int x;
  printf("Chuong trinh kiem tra tinh chan/le");
  printf("\n Nhap so can kiem tra: ");
  scanf("%d", &x);
  printf("%d la so %s", x, (x % 2 == 0) ? "chan" : "le");
  return 0;
}
