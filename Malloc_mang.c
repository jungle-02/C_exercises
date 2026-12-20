/* Chuong trinh cap phat bo nho dong cho mang cac phan tu bang ham malloc. 
Sau do thay doi kich co cua mang bang ham realloc */

#include <stdio.h>
#include <stdlib.h>
int main() {
	printf("Chuong trinh cap phat bo nho dong\n");
	
	int n;
	do {
		printf("Nhap so luong phan tu: "); scanf("%d", &n);
	} while (n<=0);

	int *ptr = (int *)malloc(n*sizeof(int));
	if (ptr == NULL) {
		printf("Cap phat khong thanh cong\n");
		exit(1);
	}

	printf("Nhap mang: ");
	for (int i=0; i<n; i++) {
		scanf("%d", ptr+i);
	}

	printf("Mang vua nhap la: ");
	for (int i=0; i<n; i++){
		printf("%d ", *(ptr+i));
	}

	int x;
	do{
		printf("\nKich co mang muon thay doi: "); scanf("%d", &x);
	} while (x<=0);

	realloc(ptr,x);
	if (ptr == NULL) {
		printf("Cap phat khong thanh cong\n");
		exit(1);
	}

	printf("Mang vua nhap la: ");
	for (int i=0; i<x; i++){
		printf("%d ", *(ptr+i));
	}

	free(ptr);
	printf("\n");
	return 0;
}