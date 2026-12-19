/* Chuong trinh kiem tra so nho hon hoac bang 20 */

#include <stdio.h>

int main() {
  float a;
  printf("Chuong trinh kiem tra so nho hon hoac bang 20");
  printf("\n Nhap vao so a can kiem tra: ");
  scanf("%f", &a);
  if (a <= 20) {
    printf("So a nho hon hoac bang 20");
  } else {
    printf("So a lon hon 20");
  }
  return 0;
}
