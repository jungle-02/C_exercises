/* Xuat ra thu trong tuan */

#include <stdio.h>
int main () {
	int n;
	printf("Chuong trinh xuat ra ngay trong tuan tuong ung \n");
	printf("Nhap so n (tu 1 den 7) = "); scanf("%d",&n);
	switch (n){
		case 1:
			printf("Sunday");
			break;
		case 2:
		    printf("Monday");
			break;
		case 3:
			printf("Tuesday");
			break;
		case 4:
			printf("Wednesday");
			break;
		case 5:
			printf("Thursday");
			break;
		case 6:
			printf("Friday");
			break;
		case 7:
			printf("Saturday");
			break;
		default:
			printf("Loi, vui long nhap lai");	
	}
	return 0;
}	

