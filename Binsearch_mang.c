/*Tim kiem nhi phan trong mang da sap xep*/

#include <stdio.h>
#include <stdlib.h>

int *arr = NULL;
int n = 0;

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

// Ham so sanh phan tu <- arg dung hang con tro de khong doi gia tri
int sosanhTang(const int *a, const int *b) {
  if (*a < *b)
    return 1; // doi voi day tang, gia tri vi tri xet < target -> nam ben phai
  else if (*a == *b)
    return 0;
  else
    return -1;
}

int sosanhGiam(const int *a, const int *b) {
  if (*a > *b)
    return 1; // doi voi day giam, gia tri vi tri xet > target -> nam ben phai
  else if (*a == *b)
    return 0;
  else
    return -1;
}

// Ham tim kiem
void bin_search(int arr[], int n, int target,
                int (*sosanh)(const int *, const int *)) {
  if (n <= 0 || arr == NULL) {
    printf("Mang rong\n");
    return;
  }

  int left = 0, right = n - 1;
  int mid, result;
  int *found = NULL;

  while (left <= right) {
    mid = (int)(left + right) / 2;

    result = sosanh(&arr[mid], &target);

    if (result == 0) {
      found = &arr[mid];
      break;
    } else if (result > 0)
      left = mid + 1; // target nam o ben phai
    else
      right = mid - 1; // target nam o ben trai
  }

  if (found != NULL) {
    int center = (int)(found - arr);
    int leftIdx = center;
    int rightIdx = center;

    while (leftIdx - 1 >= 0 && sosanh(&arr[leftIdx - 1], &target) == 0) {
      leftIdx--;
    }

    while (rightIdx + 1 < n && sosanh(&arr[rightIdx + 1], &target) == 0) {
      rightIdx++;
    }

    printf("Vi tri tim thay gia tri %d: ", target);
    for (int i = leftIdx; i <= rightIdx; i++) {
      printf("%d ", i);
    }
    printf("\n");
  } else
    printf("Khong tim thay gia tri %d trong mang\n", target);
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