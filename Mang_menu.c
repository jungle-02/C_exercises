/* Menu chon ham thao tac trong mang */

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
	printf("Mang hien tai: ");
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
	printf("Chuong trinh thao tac trong mang\n");
	char c;
	do
	{
		printf("MENU (chon ham muon xu ly)\n");
		printf("1 - Nhap mang\n");
		printf("2 - Xuat mang\n");
		printf("3 - Xoa phan tu theo vi tri\n");
		printf("4 - Xoa phan tu theo gia tri\n");
		printf("5 - Chen phan tu\n");
		printf("x - Thoat\n");
		printf("Chon tuy chon cua ban: "); 	scanf(" %c", &c);

		switch (c) {
			case '1':
				nhapmang(a, &n);
				break;
			case '2':
				xuatmang(a, n);
				break;
			case '3':
				{
					int vitri;
					printf("Nhap vi tri phan tu can xoa: ");  scanf("%d", &vitri);
					xoa_phantu_vt(a, &n, vitri);
				}
				break;
			case '4':
				{
					int gt;
					printf("Nhap gia tri phan tu can xoa: "); scanf("%d", &gt);
					xoa_phantu_gt(a, &n, gt);
				}
				break;
			case '5':
				{
					int gt_chen, vt_chen;
					printf("Nhap gia tri phan tu can chen: "); scanf("%d", &gt_chen);
					do {
						printf("Nhap vi tri phan tu can chen: "); scanf("%d", &vt_chen);
					} while (vt_chen < 0 || vt_chen >= n);
					chen_phantu_vt(a, &n, vt_chen, gt_chen);
				}
				break;
			case 'x':
				printf("Thoat chuong trinh.\n");
				break;
			default:
				printf("Lua chon khong hop le.\n");
		}
	} while (c != 'x');
	return 0;
}