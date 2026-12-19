/* Nhap va xuat chuoi trong C va cac luu y khi su dung */

#include <stdio.h>

int main() {
	printf("Chuong trinh nhap/xuat chuoi\n");
	
	char ten[50];
	int tuoi;
	printf("Nhap vao tuoi cua ban: "); scanf("%d", &tuoi);
	getchar(); // Xoa ky tu /n sau khi scanf

	printf("Nhap vao ten cua ban: "); 
	//scanf("%s", ten);
	fgets(ten, sizeof(ten), stdin);

	printf("Ten cua ban la: %s", ten);
	//printf("Ten cua ban la: "); puts(ten);
	printf("Tuoi cua ban la: %d\n", tuoi);

	return 0;
}