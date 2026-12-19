/* Tinh a mu x */

#include <stdio.h>
#include <math.h>

int main(){
	int a,x;
	printf("Chuong trinh tinh a mu x");
	printf("\n");
	do {
		printf("Nhap co so a (a>0) = ");scanf("%d",&a);
	} while (a<=0);
    do {
        printf("Nhap so mu x (x>0) = ");scanf("%d",&x);
	} while (x<=0);
	printf("Ket qua = %.0f\n",pow(a,x));
	return 0;
}
