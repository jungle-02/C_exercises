/* Chuong trinh chuyen doi tu he thap phan sang nhi phan */

#include <stdio.h>

void doi_nhiphan(int x) {
  if (x == 0)
    return;
  else {
    int r = x % 2;
    doi_nhiphan(x / 2);
    printf("%d", r);
  }
}

int main() {
  printf("Chuyen doi tu he thap phan sang nhi phan");
  int n;
  do {
    printf("\nNhap so n (n>0) = ");
    scanf("%d", &n);
  } while (n < 0);
  printf("Ket qua = ");
  doi_nhiphan(n);
  printf("\n");
  return 0;
}
