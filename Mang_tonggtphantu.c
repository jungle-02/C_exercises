/* Tinh tong gia tri cac phan tu trong mang */

#include <stdio.h>
int main(){
	int a[100],n;
	int tong=0;
	printf("Tinh tong cua n so bat ky");
	do{
		printf("\nNhap n (0<n<=100) = ");
		scanf("%d",&n);
	} while (n<1||n>100);
	printf("Day so : ");
	for (int i=0;i<n;i++){
		scanf("%d",&a[i]);
		tong+=a[i];
	}
	printf("Tong cua day so tren = %d",tong);
	return 0;
}
