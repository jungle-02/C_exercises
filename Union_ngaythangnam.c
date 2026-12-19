/* Su dung union va struct de luu thong tin ngay thang nam.
So sanh su khac nhau giua union va struct */

#include <stdio.h>

union Ngay_1
{
	int ngay;
	int thang; 
	int nam;
} uNgay;

struct Ngay_2
{
	int ngay;
	int thang; 
	int nam;
} sNgay;

int main(){
	printf ("Kich co kieu Union = %zu bytes", sizeof(uNgay));
	printf ("\nKich co kieu Struct = %zu bytes", sizeof(sNgay));


	// Union tai 1 thoi diem chi thay doi 1 gia tri, cac gia tri con lai bi mat di
	union Ngay_1 n1;
	n1.ngay = 15;
	n1.thang = 2;
	n1.nam = 2022;
	printf("\nSu dung kieu Union: %d/%d/%d", n1.ngay, n1.thang, n1.nam);

	union Ngay_1 n11;
	n11.ngay = 15;
	printf("\nSu dung kieu Union (dung): ");
	printf("%d", n11.ngay);
	n11.thang = 2;
	printf("/%d", n11.thang);
	n11.nam = 2022;
	printf("/%d", n11.nam);

	struct Ngay_2 n2;
	n2.ngay = 15;
	n2.thang = 2;
	n2.nam = 2022;
	printf("\nSu dung kieu Struct: %d/%d/%d\n", n2.ngay, n2.thang, n2.nam);

	return 0;
}
