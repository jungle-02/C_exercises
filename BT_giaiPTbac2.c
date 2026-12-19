/* Chuong trinh giai phuong trinh bac 2 */

#include <math.h>
#include <stdio.h>

int main() {
  float a, b, c;
  printf("Chuong trinh giai phuong trinh bac 2 AX^2 + BX + C = 0");
  printf("\nNhap cac he so a, b, c = ");
  scanf("%f %f %f", &a, &b, &c);
  if (a == 0) {
    if (b == 0) {
      if (c == 0) {
        printf("Phuong trinh co vo so nghiem");
      } else {
        printf("Phuong trinh vo nghiem");
      }
    } else {
      printf("Phuong trinh co nghiem don la %.4f", -c / b);
    }
  } else {
    float delta = pow(b, 2) - 4 * a * c;
    if (delta > 0) {
      float x1 = (-b - sqrt(delta)) / (2 * a);
      float x2 = (-b + sqrt(delta)) / (2 * a);
      printf("Phuong trinh co 2 nghiem phan biet");
      printf("\nx1 = %.4f", x1);
      printf("\nx2 = %.4f", x2);
    } else if (delta == 0) {
      printf("Phuong trinh co nghiem kep x1 = x2 = %.4f", -b / (2 * a));
    } else {
      printf("Phuong trinh vo nghiem");
    }
  }
  printf("\n");
  return 0;
}
