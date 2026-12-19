/* Doc noi dung file .txt va xuat ra terminal */

#include <stdio.h>
#include <stdlib.h>

int main() {

  FILE *f;
  // 1,2 - Tao, mo file
  f = fopen("File_write.txt", "r");
  if (f == NULL) {
    printf("\n Loi tao hoac mo file");
    exit(1);
  }

  // 3 - Doc file
  int n;
  fscanf(f, "%d", &n);
  printf("So doc duoc tu file: %d\n ", n);

  // 4 - Dong file
  fclose(f);

  return 0;
}