/* Tach mang thanh 2 mang con theo dieu kien chon tu menu.
1. Chan/le
2. Am/duong
3. So nguyen to/Hop so */

#include <stdio.h>

int a[100],a1[100],a2[100]; 
int n,n1,n2;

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

int ktdk(int c, int gt){
	switch (c) {
		case 1:
			if (gt%2==0) return 1; 
			else return 0;
		case 2:
			if (gt > 0) return 1; 
			else return 0;
		case 3:
			if (gt <= 1) return 0;
			if (gt == 2) return 1;
			for (int i = 2; i * i <= gt; ++i) {
				if (gt % i == 0) return 0;
			}
			return 1;
		default:
			return 0;
	}
}

void tachmang(int a[], int n, int a1[], int* n1, int a2[], int* n2, int c){
	int i1 = 0; *n1 = 0;
	int i2 = 0; *n2 = 0;
	for (int i=0; i<n; i++){
		if (ktdk(c, a[i])){
		a1[i1]=a[i];
		i1++; (*n1)++;
		}
		else {
		a2[i2]=a[i];
		i2++; (*n2)++;
		}
	}
}

int main () {
	printf("Chuong trinh tach mang\n");
	nhapmang(a, &n);
	printf("Mang ban dau: "); xuatmang(a, n);

    int c;
	printf("MENU\n");
	printf("1 - Chan/le\n");
	printf("2 - Am/duong\n");
	printf("3 - So nguyen to/Hop so\n");
	do{
		printf("Chon tuy chon cua ban: "); 	scanf("%d", &c);
	} while (c<1 || c>3);

	tachmang(a, n, a1, &n1, a2, &n2, c);
	printf("Mang 1 sau khi tach: "); xuatmang(a1, n1);
	printf("Mang 2 sau khi tach: "); xuatmang(a2, n2);
	return 0;
}