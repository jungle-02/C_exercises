/*Chuong trinh dao nguoc 1 mang dung 2 phuong phap: in nguoc va dao gia tri
 * thuc*/

#include <stdio.h>

void xuatMang(int x[], int n) {
  for (int i = 0; i < n; i++) {
    printf("%d ", x[i]);
  }
}

void in_nguocMang(int x[], int n) {
  printf("\nDay in nguoc la: ");
  for (int i = n - 1; i >= 0; i--) {
    printf("%d ", x[i]);
  }
}

void daonguoc_giatriMang(int x[], int n) {
  printf("\nDay dao nguoc gia tri la: ");
  for (int i = 0; i < n / 2; i++) {
    int temp = x[i];
    x[i] = x[n - i - 1];
    x[n - i - 1] = temp;
  }
}

int main() {
  int a[100], n;
  printf("Dao nguoc mang");
  do {
    printf("\nNhap so phan tu n (0<n<=100) = ");
    scanf("%d", &n);
  } while (n < 1 || n > 100);
  printf("Nhap day: ");
  for (int i = 0; i < n; i++) {
    scanf("%d", &a[i]);
  }
  in_nguocMang(a, n);
  for (int i = 0; i < n; i++) {
    printf("\na[%d] = %d", i, a[i]);
  }
  daonguoc_giatriMang(a, n);
  xuatMang(a, n);
  for (int i = 0; i < n; i++) {
    printf("\na[%d] = %d", i, a[i]);
  }
  return 0;
}
