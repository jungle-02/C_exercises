#include <stdio.h>
int main(){
	int n;
	printf("Nhap vao so nguyen n = ");scanf("%d",&n);
	if (0<n && n<100) printf("n = %d",n);
	else printf("Vui long nhap lai n");
	return 0; 
}
