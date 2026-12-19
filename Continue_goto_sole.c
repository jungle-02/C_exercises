/* Xuat so le trong doan [1;n] bang continue va goto */

#include <stdio.h>
int main(){
	int n,i;
	printf("Xuat so le");
	Nhap:
		printf("\nNhap n = ");scanf("%d",&n);
	if (n<0) goto Nhap;
	for (i=1;i<=n;i++) {
		if (i%2==0) continue;
		printf("%d ",i);	
	}	
	return 0;
}
