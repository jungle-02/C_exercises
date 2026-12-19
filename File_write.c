/* Ghi noi dung vao file .txt nhap tu terminal*/

#include <stdio.h>
#include <stdlib.h>

int main() {
  printf("Chuong trinh nhap vao so va xuat ra file .txt\n");

  FILE *f;

  // 1 - Tao file
  // 2 - Mo file
  f = fopen("File_write.txt", "w");
  if (f == NULL) {
    printf("Khong the mo file de ghi\n");
    exit(1);
  }

  // 3 - Doc hoac ghi
  int n;
  printf("Nhap vao so nguyen: ");
  scanf("%d", &n);
  fprintf(f, "%d", n);

  // 4 - Dong file
  fclose(f);

  return 0;
}