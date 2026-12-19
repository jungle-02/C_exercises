/* Chuong trinh kiem tra so nguyen to */

#include <stdio.h>

int kiem_tra_SNT(int x) {
  if (x <= 1) {
    return 0;
  }
  for (int i = 2; i <= x - 1; i++) {
    if (x % i == 0) {
      return 0;
    }
  }
  return 1;
}

int main() {
  int n;
  printf("Kiem tra so nguyen to");
  do {
    printf("\nNhap so n (n>1) = ");
    scanf("%d", &n);
  } while (n <= 1);
  int kt = kiem_tra_SNT(n);
  if (kt == 0) {
    printf("\n%d khong phai la so nguyen to", n);
  } else {
    printf("\n%d la so nguyen to", n);
  }
  return 0;
}
