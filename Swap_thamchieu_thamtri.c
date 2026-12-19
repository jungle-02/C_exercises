/* Chuong trinh hoan doi gia tri a va b
So sanh su khac nhau giua truyen tham tri va truyen tham chieu */

#include <stdio.h>

void swap_thamtri(int a, int b) {
  int tam = a;
  a = b;
  b = tam;
}

void swap_thamchieu(int *a, int *b) {
  int tam = *a;
  *a = *b;
  *b = tam;
}

int main() {
  int a, b;
  printf("Chuong trinh hoan doi gia tri a va b");
  printf("\nNhap gia tri a,b = ");
  scanf("%d %d", &a, &b);
  printf("Gia tri ban dau: a = %d, b = %d ", a, b);
  swap_thamtri(a, b);
  printf("\nHoan doi - truyen tham tri: a = %d, b = %d", a, b);
  swap_thamchieu(&a, &b);
  printf("\nHoan doi - truyen tham chieu: a = %d, b = %d\n", a, b);
}
