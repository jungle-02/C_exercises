/* Xoa (theo vi tri hoac gia tri) va chen phan tu trong mang */

#include <stdio.h>

int a[100]; 
int n;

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

void xoa_phantu_vt(int a[], int* n, int vitri){
	if (vitri < 0 || vitri >= *n) {
		return;
	}	

	for (int i=vitri; i<*n-1; i++){
		a[i]=a[i+1];
	}
	(*n)--; 
}

void xoa_phantu_gt(int a[], int* n, int gt){
	for (int i=0; i<*n; i++){
		if (a[i]==gt) {
			xoa_phantu_vt(a, n, i);
			i--; // do mang bi don len nen phai giam lai de khong sot
		}
	}
}

void chen_phantu_vt(int a[], int *n, int vt_chen, int gt_chen){
	(*n)++;
	for (int i=(*n)-1; i>vt_chen; i--) {
		a[i]=a[i-1];
	}
	a[vt_chen]=gt_chen;
}


int main () {
	printf("Chuong trinh xoa/chen phan tu trong mang\n");
	nhapmang(a, &n);
	printf("Mang vua nhap la: ");
	xuatmang(a, n);

	int vitri;
	printf("Nhap vi tri phan tu can xoa: ");  scanf("%d", &vitri);
	printf("Mang sau khi xoa phan tu: ");
	xoa_phantu_vt(a, &n, vitri);
	xuatmang(a, n);

	int gt;
	printf("Nhap gia tri phan tu can xoa: "); scanf("%d", &gt);
	printf("Mang sau khi xoa phan tu: ");
	xoa_phantu_gt(a, &n, gt);
    xuatmang(a, n); 

	int gt_chen, vt_chen;
	printf("Nhap gia tri phan tu can chen: "); scanf("%d", &gt_chen);
	do {
		printf("Nhap vi tri phan tu can chen: "); scanf("%d", &vt_chen);
	} while (vt_chen < 0 || vt_chen >= n);
	printf("Mang sau khi chen phan tu: ");
	chen_phantu_vt(a, &n, vt_chen, gt_chen);
    xuatmang(a, n); 
	return 0;
}