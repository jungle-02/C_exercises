/*Chuong trinh cho vao 1 mang cac phan tu bat ky lon xon.
Yeu cau: Sap xep lai mang theo chieu tang/giam dan nhung van luu duoc vi tri cua
cac phan tu trong mang goc. Sau do, dung thuat toan binary search tim kiem phan
tu trong mang. Neu co, thi in ra vi tri cua phan tu do trong mang goc.*/

#include <stdio.h>
#include <stdlib.h>

int *arr = NULL;
int n = 0;

// Y tuong: Gom (gia tri, vi tri) thanh 1 mang phu de sap xep va tim kiem
// Kieu du lieu cau truc de luu gia tri va vi tri cua phan tu trong mang
typedef struct {
  int val;
  int idx;
} sp;

// Ham tao mang -> con tro tro den mang vua tao
int *taoMang(int *n) {
  do {
    printf("Nhap so luong phan tu: ");
    scanf("%d", n);
  } while ((*n) <= 0);

  int *temp = (int *)malloc((*n) * sizeof(int));

  if (temp == NULL) {
    printf("Tao mang khong thanh cong\n");
    exit(1);
  } else {
    for (int i = 0; i < *n; i++) {
      printf("arr[%d] = ", i);
      scanf("%d", temp + i);
    }
  }
  return temp;
}

void xuatMang(int arr[], int n) {
  printf("Mang vua nhap la: ");
  for (int i = 0; i < n; i++) {
    printf("%d ", arr[i]);
  }
  printf("\n");
}

// Ham so sanh phan tu
int sosanhTang(int x, int y) {
  if (x < y)
    return 1; // doi voi day tang, gia tri vi tri xet < target -> nam ben phai
  else if (x == y)
    return 0;
  else
    return -1;
}

int sosanhGiam(int x, int y) {
  if (x > y)
    return 1; // doi voi day giam, gia tri vi tri xet > target -> nam ben phai
  else if (x == y)
    return 0;
  else
    return -1;
}

// Sap xep mang dung bubble sort
void sapxep(sp *a, int n, int (*sosanh)(int, int)) {
  for (int i = 0; i < n - 1; i++) {
    for (int j = 0; j < n - 1 - i; j++) {
      if (sosanh(a[j].val, a[j + 1].val) < 0) {
        sp tmp = a[j];
        a[j] = a[j + 1];
        a[j + 1] = tmp;
      }
    }
  }
}

// Ham tim kiem nhi phan
void bin_search(int arr[], int n, int target, int (*sosanh)(int, int)) {
  if (n <= 0 || arr == NULL) {
    printf("Mang rong\n");
    return;
  }

  // Tao mang phu sp luu (gia tri, index) de khong mat vi tri khi xep
  sp *items = (sp *)malloc(n * sizeof(sp));
  if (items == NULL) {
    printf("Tao mang phu khong thanh cong\n");
    exit(1);
  }

  for (int i = 0; i < n; i++) {
    items[i].val = arr[i];
    items[i].idx = i;
  }

  // Sap xep mang phu theo chieu ham sosanh truyen vao
  sapxep(items, n, sosanh);

  // Tim kiem nhi phan tren mang phu da sap xep
  int left = 0, right = n - 1;
  int mid, result;
  sp *found = NULL;

  while (left <= right) {
    mid = (int)(left + right) / 2;

    result = sosanh(items[mid].val, target);

    if (result == 0) {
      found = &items[mid];
      break;
    } else if (result > 0)
      left = mid + 1; // target nam o ben phai
    else
      right = mid - 1; // target nam o ben trai
  }

  if (found != NULL) {
    // Tim kiem nhi phan tren mang phu da sap xep
    int center = (int)(found - &items[0]);
    int leftIdx = center;
    int rightIdx = center;

    while (leftIdx - 1 >= 0 && sosanh(items[leftIdx - 1].val, target) == 0) {
      leftIdx--;
    }

    while (rightIdx + 1 < n && sosanh(items[rightIdx + 1].val, target) == 0) {
      rightIdx++;
    }

    // In cac vi tri goc (items[i].idx) cua tat ca phan tu khop
    printf("Vi tri tim thay gia tri %d: ", target);
    for (int i = leftIdx; i <= rightIdx; i++) {
      printf("%d ", items[i].idx);
    }
    printf("\n");
  } else
    printf("Khong tim thay gia tri %d trong mang\n", target);

  free(items);
}

int main() {
  printf("Chuong trinh thao tac voi cac phan tu trong mang\n");
  arr = taoMang(&n);
  xuatMang(arr, n);

  int target;
  printf("Nhap gia tri can tim: ");
  scanf("%d", &target);

  bin_search(arr, n, target, sosanhTang);

  free(arr);
  arr = NULL;
  return 0;
}