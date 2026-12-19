/* Chuong trinh tinh ma tran nghich dao theo giai tich */

#include <stdio.h>
void nhapmang(float a[10][10], int n) {
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      printf("m[%d][%d] = ", i, j);
      scanf("%f", &a[i][j]);
    }
  }
}
void xuatmang(float a[10][10], int n) {
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      printf("%10.4f  ", a[i][j]);
    }
    printf("\n");
  }
}
void mtbo(float a[10][10], float b[10][10], int row, int col, int n) {
  int p = 0;
  int q = 0;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      if (i != row && j != col) {
        b[p][q++] = a[i][j];
        if (q == n - 1) {
          q = 0;
          p++;
        }
      }
    }
  }
}
float det(float a[10][10], int n) {
  float b[10][10];
  float D = 0;
  int sign = 1;
  if (n == 1)
    return a[0][0];
  for (int i = 0; i < n; i++) {
    mtbo(a, b, i, 0, n);
    D += sign * a[i][0] * det(b, n - 1);
    sign = -sign;
  }
  return D;
}
void mtphuhop(float a[10][10], float P[10][10], int n) {
  int sign = 1;
  float b[10][10];
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      mtbo(a, b, i, j, n);
      sign = ((i + j) % 2 == 0) ? 1 : -1;
      P[i][j] = sign * det(b, n - 1);
    }
  }
}
void mtnghichdao(float a[10][10], float Ad[10][10], float P[10][10], int n) {
  if (det(a, n) == 0)
    printf("Ma tran tren khong kha nghich.");
  else {
    printf("Ma tran tren kha nghich.\n");
    printf("Ma tran nghich dao A^-1 la: \n");
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
        Ad[j][i] = P[i][j] / det(a, n);
      }
    }
    xuatmang(Ad, n);
  }
}
int main() {
  float a[10][10], b[10][10], P[10][10], Ad[10][10];
  int n;
  printf("Tao ma tran nghich dao n x n\n");
  do {
    printf("Nhap gia tri n (n>0): ");
    scanf("%d", &n);
  } while (n <= 0);
  nhapmang(a, n);
  printf("Ma tran ban dau: \n");
  xuatmang(a, n);
  printf("Dinh thuc cua ma tran: %.3f\n", det(a, n));
  mtphuhop(a, P, n);
  printf("Ma tran phu hop P: \n");
  xuatmang(P, n);
  mtnghichdao(a, Ad, P, n);
  return 0;
}
