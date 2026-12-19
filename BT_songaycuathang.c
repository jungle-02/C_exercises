/* Chuong trinh tra ve so ngay cua thang */

#include <stdio.h>

int main() {
  int m, y;
  printf("Chuong trinh kiem tra ngay trong thang & nam nhuan \n");
  printf("Nhap thang can kiem tra: ");
  scanf("%d", &m);
  printf("Nhap nam can kiem tra: ");
  scanf("%d", &y);
  switch (m) {
  case 1:
  case 3:
  case 5:
  case 7:
  case 8:
  case 10:
  case 12:
    printf("Thang %d co 31 ngay", m);
    break;
  case 4:
  case 6:
  case 9:
  case 11:
    printf("Thang %d co 30 ngay", m);
    break;
  case 2:
    if (((y) % 400 == 0) || ((y) % 4 == 0 && (y) % 100 != 0)) {
      printf("Thang %d nam %d co 29 ngay", m, y);
    } else {
      printf("Thang %d nam %d co 28 ngay", m, y);
    }
    break;
  default:
    printf("Loi, vui long nhap lai");
  }
  return 0;
}
