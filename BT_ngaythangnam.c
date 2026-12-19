/* Chuong trinh kiem tra nam nhuan hay khong.
Kiem tra ngay nhap vao la ngay thu may trong nam.
In ra ngay truoc va ngay sau ngay nhap vao (1 ngay, n ngay) */
#include <stdio.h>

int so_ngay_trong_thang(int thang, int nam) {
  switch (thang) {
  case 2:
    if ((nam % 400 == 0) || ((nam % 4 == 0) && (nam % 100 != 0))) {
      return 29;
    } else {
      return 28;
    }
  case 4:
  case 6:
  case 9:
  case 11:
    return 30;
  default:
    return 31;
  }
}

// Dung vong lap de cong don so ngay trong cac thang truoc thang nhap vao, cong
// them so ngay cua thang nhap vao -> tinh ra ngay thu may trong nam
int ngay_trong_nam(int ngay, int thang, int nam) {
  int ntn = 0;
  for (int i = 1; i < thang; i++) {
    ntn = so_ngay_trong_thang(i, nam) + ntn;
  }
  ntn = ntn + ngay;
  return ntn;
}

// Dung de tinh ngay truoc va ngay sau ngay nhap vao
void doi_ngay(int ngay, int thang, int nam) {
  // Ngay lien truoc
  if (ngay == 0) {
    if (thang == 1) {
      ngay = 31;
      thang = 12;
      nam = nam - 1;
    } else {
      thang = thang - 1;
      ngay = so_ngay_trong_thang(thang, nam);
    }
  }
  // Ngay lien sau
  if (ngay > so_ngay_trong_thang(thang, nam)) {
    ngay = 1;
    if (thang == 12) {
      thang = 1;
      nam = nam + 1;
    } else {
      thang = thang + 1;
    }
  }
  printf("%d/%d/%d", ngay, thang, nam);
}

int so_ngay_trong_nam(int nam) {
  if (so_ngay_trong_thang(2, nam) == 29) {
    return 366;
  } else {
    return 365;
  }
}

void inv_ngay_trong_nam(int ntn, int ngay, int thang, int nam) {
  while (ntn <= 0)
    ntn += so_ngay_trong_nam(--nam);
  while (ntn > so_ngay_trong_nam(nam))
    ntn -= so_ngay_trong_nam(++nam);

  ngay = 0;
  thang = 0;
  int tmp = 0;

  // Dung vong lap cong don ngay de tim thang chua ntn
  while (tmp < ntn)
    tmp += so_ngay_trong_thang(++thang, nam);
  tmp -= so_ngay_trong_thang(thang, nam);

  ngay = ntn - tmp;

  printf("%d/%d/%d", ngay, thang, nam);
}

int main() {
  int d, m, y, ntn;
  printf("Chuong trinh ngay thang nam");

  do {
    printf("\nNhap ngay thang nam can kiem tra: "),
        scanf("%d %d %d", &d, &m, &y);
  } while (m < 1 || m > 12 || d < 1 || d > so_ngay_trong_thang(m, y));

  if (so_ngay_trong_thang(2, y) == 29) {
    printf("Nam %d la nam nhuan", y);
  } else {
    printf("Nam %d la nam khong nhuan", y);
  }

  ntn = ngay_trong_nam(d, m, y);
  printf("\nDay la ngay thu %d trong nam %d", ntn, y);

  printf("\nNgay truoc ngay vua nhap: ");
  doi_ngay(d - 1, m, y);

  printf("\nNgay ke ngay vua nhap: ");
  doi_ngay(d + 1, m, y);

  int n;
  printf("\nNhap so ngay can cong tru: ");
  scanf("%d", &n);
  printf("Truoc %d ngay la ngay: ", n);
  inv_ngay_trong_nam(ntn - n, d, m, y);
  printf("\nSau %d ngay la ngay: ", n);
  inv_ngay_trong_nam(ntn + n, d, m, y);

  printf("\n");
  return 0;
}
