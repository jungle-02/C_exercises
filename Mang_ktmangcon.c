/* Chuong trinh kiem tra xem mot mang co phai la mang con cua mot mang khac hay khong */

#include <stdio.h>

int a[100],b[100];
int n1,n2;

void nhapmang(int a[], int* n) {
	do{
		printf("Nhap so luong phan tu: "); scanf("%d", n);
	} while ((*n)<=0);

	for (int i=0; i<*n; i++) {
		printf("a[%d] = ", i); scanf("%d", &a[i]);
	}
}

void xuatmang(int a[], int n) {
	for (int i=0; i<n; i++){
		printf("%d ",a[i]);
	}
	printf("\n");
}

int kt_mangcon(int a[], int n1, int b[], int n2){
	if (n2<=n1) {
		for (int i = 0; i < n1; i++){
			if (a[i] == b[0]){ // Tim thay phan tu dau tien cua mang con
				int j;
				for (j = 0; j < n2; j++){
					if (a[i+j] != b[j]) break;
				}
				if (j == n2) return 1; // Tim thay mang con
			}
		}
	}
	return 0;
}

int main () {
	printf("Chuong trinh mang con\n");
	printf("Nhap mang thu nhat\n");
	nhapmang(a, &n1);
	printf("Mang thu nhat: "); xuatmang(a, n1);
	printf("Nhap mang thu hai\n");
	nhapmang(b, &n2);
	printf("Mang thu hai: "); xuatmang(b, n2);


	if (kt_mangcon(a, n1, b, n2)) {
		printf("Mang thu hai la mang con\n");
	}
	else {
		printf("Mang thu hai khong phai mang con\n");
	}

	return 0;
}