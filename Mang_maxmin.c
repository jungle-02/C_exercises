/* Tim gia tri lon nhat va nho nhat cua day so */

#include <stdio.h>

int tim_min(int x[],int n){
	int min=x[0];
	for (int i=0;i<n;i++){
		if (min>x[i]) min=x[i];
	}
	return min;
}
int tim_max(int x[],int n){
	int max=x[0];
	for (int i=0;i<n;i++){
		if (max<x[i]) max=x[i];
	}
	return max;
}
int main(){
	int a[100],n;
	printf("Tim max, min cua day");
	do {
		printf("\nNhap so phan tu n (0<n<=100) = ");
		scanf("%d",&n);
	} while (n<1||n>100);
	for (int i=0;i<n;i++){
		printf("a[%d] = ",i);
		scanf("%d",&a[i]);
	}
	printf("\nMax cua day la: %d",tim_max(a,n));
	printf("\nMin cua day la: %d",tim_min(a,n));
	return 0;
}
