/* Tim gia tri lon nhat va nho nhat trong 3 so nguyen */
#include <stdio.h>

int main ()
{
	int a,b,c,max,min;
	printf("Chuong trinh tim gia tri lon nhat / nho nhat");
	printf("\n Nhap 3 gia tri bat ky: "); scanf("%d %d %d",&a,&b,&c);
	max=a;
	max=(max<=b)?b:max;
	max=(max<=c)?c:max;
	min=a;
	min=(min>=b)?b:min;
	min=(min>=c)?c:min;
	printf("\n %d la so lon nhat",max);
	printf("\n %d la so nho nhat",min);
	return 0;
}	
