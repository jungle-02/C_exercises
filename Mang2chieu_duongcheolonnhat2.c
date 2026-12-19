/* Chon phan tu lon nhat cua hang xep tren duong cheo chinh */

#include <stdio.h>
void nhapmang(int a[10][10],int n){
	for (int i=0;i<n;i++){
		printf("Nhap cac phan tu hang thu %d: ",i);
		for(int j=0;j<n;j++){
			scanf("%d",&a[i][j]);
		}
	}	
}
void xuatmang(int a[10][10],int n){
	for (int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			printf("%4.d",a[i][j]);
		}
		printf("\n");
	}	
}
void swap(int* a, int* b){
	int temp= *a;
	*a=*b;
	*b=temp;
}
void sapxep(int a[10][10], int n){
	int *max;
	for (int i=0;i<n;i++){	
		max=&a[i][0];
		for(int j=1;j<n;j++){
			if(a[i][j]>*max) max = &a[i][j];
		}
		swap(&a[i][i],max);
	}	
}
int main(){
	int a[10][10],n;
	printf("Chuong trinh chon phan tu lon nhat cua hang xep tren duong cheo chinh");
	printf("\nTao ma tran n x n\n");
	do{
		printf("Nhap n (n>0) = ");scanf("%d",&n);
	} while (n<=0);
	nhapmang(a,n);
	printf("Mang truoc khi sap xep la:\n");
	xuatmang(a,n);
	printf("Mang sau khi sap xep la:\n");
	sapxep(a,n);
	xuatmang(a,n);
	return 0;
}
