/* Doc noi dung file .bin(ngay, thang, nam) va xuat ra terminal */

#include <stdio.h>
#include <stdlib.h>

struct NgaySinh {
  int ngay;
  int thang;
  int nam;
};

int main() {
  FILE *f;
  // Mo file
  f = fopen("Filebin_write.bin", "rb");
  if (f == NULL) {
    printf("Loi mo file");
    exit(1);
  }

  // Doc du lieu
  struct NgaySinh n1;
  fread(&n1, sizeof(struct NgaySinh), 1, f);
  printf("Ngay sinh: %d/%d/%d\n", n1.ngay, n1.thang, n1.nam);

  // Dong file
  fclose(f);
  return 0;
}