/* Xuat so chan trong doan [0;n] */
#include <stdio.h>

int main (){
	int n;
	printf("Chuong trinh xuat so chan trong doan [0;n]");
	printf("\n");
	do{
		printf("Nhap n (n>0) = ");scanf("%d",&n);
	} while (n<0);
	printf("Day so chan can tim: ");
	for (int i=0;i<=n;i++){
		if (i%2==0) {
			printf ("%d ",i);
		}
	}
	return 0;
}
