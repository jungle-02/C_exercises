/* Tim phan tu nho nhat va lon nhat thu 2 trong mang */

#include <stdio.h>

int a[100]; 
int n;

void nhapmang(int a[], int* n) {
	printf("Nhap so luong phan tu: "); scanf("%d", n);
	for (int i=0; i<*n; i++) {
		printf("a[%d] = ", i); scanf("%d", &a[i]);
	}
}

void xuatmang(int a[], int n) {
	printf("Mang vua nhap la: ");
	for (int i=0; i<n; i++){
		printf("%d ",a[i]);
	}
	printf("\n");
}

int max2(int a[], int n) {
	int max = a[0];
	int max2 = a[0];
	for (int i=0; i<n; i++){
		if (a[i]>max){
			max = a[i];
		}
	}

	for (int i=0; i<n; i++){
		if (a[i]==max) continue;
		else if (a[i]>max2){
			max2 = a[i];
		}
	}
	return max2;
}

int min2 (int a[], int n){
	int min = a[0]; 
	int min2 = a[0];
	for (int i=0; i<n; i++){
		if (a[i]<min){
			min = a[i];
		}
	}
	
	for (int i=0; i<n; i++){
		if (a[i]==min) continue;
		else if (a[i]<min2){
			min2 = a[i];
		}
	}
	return min2;
}


int main () {
	printf("Chuong trinh tim phan tu nho/lon thu 2 trong mang\n");
	nhapmang(a, &n);
	xuatmang(a, n);
	printf("Phan tu lon thu 2 la: %d\n", max2(a, n));
	printf("Phan tu nho thu 2 la: %d\n", min2(a, n));
	return 0;
}