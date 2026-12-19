/* Nhap vao so nguyen n va kiem tra xem n co nam trong khoang (0,100) hay khong */

#include <stdio.h>

int main(){
	int n;
	printf("Nhap vao so nguyen n = ");scanf("%d",&n);
	if (0<n && n<100) printf("n = %d",n);
	else printf("Vui long nhap lai n");
	return 0; 
}
