/*Chuong trinh kiem tra 3 diem(x,y,z) tao thanh tam giac hay khong(vuong, can,
deu, thuong). Neu co, tinh chu vi va dien tich cua tam giac*/

#include <math.h>
#include <stdio.h>

int main() {
  float a1, a2, a3, b1, b2, b3, c1, c2, c3, AB, BC, AC, P, S, p;
  printf("Chuong trinh tam giac");

  // Nhap toa do 3 diem A,B,C
  printf("\n Nhap toa do diem A = ");
  scanf("%f %f %f", &a1, &a2, &a3);
  printf(" Nhap toa do diem B = ");
  scanf("%f %f %f", &b1, &b2, &b3);
  printf(" Nhap toa do diem C = ");
  scanf("%f %f %f", &c1, &c2, &c3);

  // Tinh do dai 3 canh AB, BC, AC
  AB = sqrt(pow((b1 - a1), 2) + pow((b2 - a2), 2) + pow((b3 - a3), 2));
  BC = sqrt(pow((c1 - b1), 2) + pow((c2 - b2), 2) + pow((c3 - b3), 2));
  AC = sqrt(pow((c1 - a1), 2) + pow((c2 - a2), 2) + pow((c3 - a3), 2));
  printf("AB = %.4f ; ", AB);
  printf("BC = %.4f ; ", BC);
  printf("AC = %.4f \n", AC);

  // Kiem tra xem 3 diem co tao thanh tam giac hay khong(vuong, can, deu,
  // thuong) Tinh chu vi va dien tich cua tam giac
  int deu, vuong, can;
  deu = (AB == AC) && (BC == AB);
  vuong = (AB * AB + BC * BC == AC * AC) || (AB * AB + AC * AC == BC * BC) ||
          (AC * AC + BC * BC == AB * AB);
  can = (AB == AC) || (BC == AB) || (AC == BC);
  if ((AB + BC > AC) && (AC + BC > AB) && (AB + AC > BC)) {
    printf("3 diem tren tao thanh tam giac");
    if (vuong && can) {
      printf("\n Tam giac ABC la tam giac vuong can");
    } else if (deu) {
      printf("\n Tam giac ABC la tam giac deu");
    } else if (vuong) {
      printf("\n Tam giac ABC la tam giac vuong");
    } else if (can) {
      printf("\n Tam giac ABC la tam giac can");
    } else {
      printf("\n Tam giac ABC la tam giac thuong");
    }
    P = AB + BC + AC;
    printf("\n Chu vi tam giac ABC = %.4f", P);
    p = P / 2;
    S = sqrt(p * (p - AB) * (p - BC) * (p - AC));
    printf("\n Dien tich tam giac ABC = %.4f", S);
  } else {
    printf("3 diem tren thang hang");
  }

  return 0;
}
