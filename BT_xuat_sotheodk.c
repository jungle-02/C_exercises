/* Xuat so chan chia het cho 3 va so nguyen to trong day */

#include <stdio.h>
#include <math.h>

int dieukien(int x){
	if (x%2==0 && x%3==0) return 1;
	else return 0;
}
int dieukien_SNT(int x){
	if (x==1) return 0;
	for (int i=2;i<=sqrt(x);i++){
		if (x%i==0) return 0;
	}
	return 1;
}
int main(){
	int a[100],n;
	printf("Xuat so chan chia het cho 3 trong day");
	do{
		printf("\nNhap so luong phan tu n (0<n<=100) = ");
		scanf("%d",&n);
	} while (n<1||n>100);
	for (int i=0;i<n;i++){
		printf("\na[%d] = ",i);
		scanf("%d",&a[i]);
	}
	printf("\nCac chan chia het cho 3 la: ");
	for (int i=0;i<n;i++){
		if (dieukien(a[i])){
			printf("%d ",a[i]);
		}
	}
	printf("\nCac so nguyen to trong day la: ");
	for (int i=0;i<n;i++){
		if(dieukien_SNT(a[i])){
			printf("%d ",a[i]);
		}
	}
	return 0;	
}
