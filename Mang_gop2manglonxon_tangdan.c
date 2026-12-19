/* Chuong trinh nhap vao 2 mang a, b bat ky lon xon.
Sau do xep 2 mang nay tang dan va gom vao mang c tang dan */

#include <stdio.h>

int a[100],b[100],c[100]; 
int n1,n2,n3;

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

void tangdan(int a[], int n){
	for (int i = 0; i < n; i++){
		for (int j = i + 1; j < n; j++){
			if (a[j] < a[i]){
				int temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}
}

void tronmang(int a[], int n1, int b[], int n2, int c[], int* n3){
	*n3 = n1 + n2;
	int i1 = 0;
	int i2 = 0;
	int i3 = 0;
	while (i3<*n3){
		if (i1 >= n1){
			// Truong hop da sap het mang a vao
			c[i3]=b[i2];
			i2++;			
		}
		else if (i2 >= n2){
			// Truong hop da sap het mang b vao
			c[i3]=a[i1];
			i1++;
		}
		// So sanh phan tu 2 mang
		else if (a[i1] < b[i2]){
			c[i3]=a[i1];
			i1++;
		}
		else{
			c[i3]=b[i2];
			i2++;
		}
		i3++;	
	}
}

int main () {
	printf("Chuong trinh tron cac mang tang dan\n");
	nhapmang(a, &n1);
	nhapmang(b, &n2);
	printf("Mang 1 ban dau: "); xuatmang(a, n1);
	printf("Mang 2 ban dau: "); xuatmang(b, n2);
	tangdan(a, n1);
	tangdan(b, n2);
	printf("Mang 1 sau khi sap xep tang dan: "); xuatmang(a, n1);
	printf("Mang 2 sau khi sap xep tang dan: "); xuatmang(b, n2);
	tronmang(a, n1, b, n2, c, &n3);
	printf("Mang 3 sau khi tron: "); xuatmang(c, n3);
	return 0;
}