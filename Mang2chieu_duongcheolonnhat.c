/* Chuong trinh tim phan tu lon nhat cua moi hang, sau do gan len phan tu tren
duong cheo */

#include <stdio.h>

void sapxep(int n, int m, int a[10][10]) {
  int max, k;

  for (int i = 0; i < n; i++) {
    max = a[i][0];
    k = 0;
    for (int j = 1; j < m; j++) {
      if (a[i][j] > max) {
        max = a[i][j];
        k = j;
      }
    }
    // Swap gia tri max cua hang voi gia tri tren duong cheo
    a[i][k] = a[i][i];
    a[i][i] = max;
  }
}

int main() {
  int n, m, a[10][10];
  printf("Moi ban nhap so hang cho ma tran: ");
  scanf("%d", &n);
  printf("Moi ban nhap so cot cho ma tran: ");
  scanf("%d", &m);

  // Nhap ma tran
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      printf("a[%d][%d] = ", i, j);
      scanf("%d", &a[i][j]);
    }
  }

  // Xuat ma tran
  printf("Ma tran truoc khi sap xep la:\n");
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++)
      printf("%3d", a[i][j]);
    printf("\n");
  }

  sapxep(n, m, a);
  printf("Ma tran sau khi sap xep la:\n");
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++)
      printf("%3d", a[i][j]);
    printf("\n");
  }
  return 0;
}
