/* Chuong trinh tinh giai thua bang de quy */

#include <stdio.h>

int giaithua(int n) {
  if (n == 0)
    return 1;
  else
    return n * giaithua(n - 1);
}

int main() {
  int n;
  printf("Tinh giai thua bang de quy");
  do {
    printf("\nNhap n (n>=0) = ");
    scanf("%d", &n);
  } while (n < 0);
  printf("Ket qua = %d\n", giaithua(n));
  return 0;
}
