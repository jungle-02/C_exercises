/* Chuong trinh tinh ma tran nghich dao */

#include <math.h>
#include <stdio.h>

int n;
float A[100][100], A_inv[100][100], I[100][100];

void nhapmatran(float A[100][100], int *n) {
  do {
    printf("Nhap kich thuoc ma tran: ");
    scanf("%d", n);
  } while (*n < 1 || *n > 100);

  for (int i = 0; i < *n; i++) {
    for (int j = 0; j < *n; j++) {
      printf("a[%d][%d]= ", i, j);
      scanf("%f", &A[i][j]);
    }
  }
}

void xuatmatran(float A[100][100], int n) {
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      printf("%7.3f ", A[i][j]);
    }
    printf("\n");
  }
}

void matran_dv(float I[100][100], int n) {
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      if (i == j)
        I[i][j] = 1.0;
      else
        I[i][j] = 0.0;
    }
  }
}

void swap(float *a, float *b) {
  float temp = *a;
  *a = *b;
  *b = temp;
}

void nghichdao(float A[100][100], float A_inv[100][100], float I[100][100],
               int n) {
  matran_dv(I, n);
  for (int j = 0; j < n; j++) {
    float pivot = A[j][j]; // Gia tri tuyet doi lon nhat trong cot j
    int max_row = j;

    // Tim hang co tri tuyet doi lon nhat trong cot j (xet tu hang j)
    for (int i = j; i < n; i++) {
      if (fabs(A[i][j]) > fabs(pivot)) {
        pivot = A[i][j];
        max_row = i;
      }
    }

    // Kiem tra xem ma tran co kha nghich hay khong
    if (pivot == 0) {
      printf("Ma tran khong kha nghich\n");
      return;
    }

    // Hoan doi hang j va hang max_row
    if (max_row != j) {
      for (int k = 0; k < n; k++) {
        swap(&A[j][k], &A[max_row][k]);
        swap(&I[j][k], &I[max_row][k]);
      }
    }

    // Chia hang j cho pivot
    for (int k = 0; k < n; k++) {
      A[j][k] /= pivot;
      I[j][k] /= pivot;
    }

    for (int i = 0; i < n; i++) {
      if (i != j) {
        float factor = A[i][j];
        for (int k = 0; k < n; k++) {
          A[i][k] -= factor * A[j][k];
          I[i][k] -= factor * I[j][k];
        }
      }
    }
  }

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      A_inv[i][j] = I[i][j];
    }
  }
}

int main() {
  printf("Chuong trinh tinh ma tran nghich dao\n");
  nhapmatran(A, &n);
  printf("Ma tran vua nhap: \n");
  xuatmatran(A, n);
  nghichdao(A, A_inv, I, n);
  printf("Ma tran nghich dao: \n");
  xuatmatran(A_inv, n);
  return 0;
}