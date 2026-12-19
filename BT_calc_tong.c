/* Tinh tong cua cac so tu 1 den n */

#include <stdio.h>

int main(){
	int i,n;
	printf("Chuong trinh tinh tong tu 1 den n");
	printf("\n Nhap gia tri n = ");scanf("%d",&n);
	int tong=0;
	while (i<=n){
		tong=tong+i;
		i++;
	}
	printf("Tong la %d",tong);
	return 0;
}
