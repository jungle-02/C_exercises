/* Chuong trinh liet ke tat ca cac so nguyen to nho hon n */

#include <math.h>
#include <stdio.h>

int kt_snt(int x) {
  if (x <= 1) {
    return 0;
  }
  for (int j = 2; j <= sqrt(x); j++) {
    if (x % j == 0) {
      return 0;
    }
  }
  return 1;
}

int main() {
  int n, i;
  printf("Liet ke so nguyen to nho hon n");
  printf("\nNhap vao n = ");
  scanf("%d", &n);
  printf("\nDay so can tim la: ");
  for (i = 2; i <= n; i++) {
    if (kt_snt(i)) {
      printf("%d ", i);
    }
  }
  return 0;
}
