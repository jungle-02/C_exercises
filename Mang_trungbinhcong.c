/* Tinh trung binh cong cua day so va trung binh cong cua cac phan tu duong */

#include <stdio.h>

float tbc(int x[],int n){
	int tong=0;
	for (int i=0;i<n;i++){
		tong+=x[i];
	}
	return (float) tong/n;
}
float tbc_soduong(int x[],int n){
	int tong=0;
	int k=0;
	for (int i=0;i<n;i++){
		if (x[i]>0){
			tong+=x[i];
			k++;
		}
	}
	return (k>0)?(float) tong/k:-1;
}
int main(){
	int n,a[100];
	printf("Trung binh cong day n so");
	do{
		printf("\nNhap so luong phan tu n (0<n<=100) = ");
		scanf("%d",&n);
	} while (n<=0||n>100);
	printf("Day so: ");
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	printf("Trung binh cong cua day = %.2f",tbc(a,n));
	if (tbc_soduong(a,n)<0){
		printf("\nDay tren khong co so duong");
	}else {
		printf("\nTrung binh cong cua day so duong = %.2f",tbc_soduong(a,n));
	}

	return 0;
}
