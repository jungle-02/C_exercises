/* Chuong trinh giai phuong trinh bac nhat ax + b = 0 */

#include <stdio.h>

int main() {
  float a, b, x;
  printf("Chuong trinh giai phuong trinh bac nhat ax + b = 0");
  printf("\n");
  printf("Nhap he so a = ");
  scanf("%f", &a);
  printf("Nhap he so b = ");
  scanf("%f", &b);
  if (a != 0) {
    x = -b / a;
    printf("Nghiem cua phuong trinh la %.4f", -b / a);
  } else if (b == 0) {
    printf("Phuong trinh co vo so nghiem");
  } else {
    printf("Phuong trinh vo nghiem");
  }
  printf("\n");
  return 0;
}
