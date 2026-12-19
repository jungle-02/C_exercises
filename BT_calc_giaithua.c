/* Tinh giai thua cua mot so nguyen */

#include <stdio.h>

int main () {
	int n,a,i;
	printf("Chuong trinh tinh giai thua");
	do {
		printf("\nNhap vao n (n>=0) = "); scanf("%d",&n);
	}while (n<0);
	a=1;
	for (i=2;i<=n;i++){
		a=a*i;	
	}
	printf("%d! = %d",n,a);
	return 0;
}
