/* Tim tat ca cac uoc so cua hai so. 
Sau do tim uoc chung cua hai mang */

#include <stdio.h>
void xuatmang(int a[],int n){
	for (int i=0;i<=n;i++){
		printf("%d ",a[i]);
	}
}

// Ham tinh tat ca cac uoc so cua mot so
void mang(int arrA[], int A,int *m){
	printf("Uoc cua %d la: ",A);
	if (A<0) A=-A;
	for (int i=-A;i<=A;i++){
		if(i==0) i++;
		if(A%i==0){
			arrA[*m]=i;
			(*m)++;
		}
	}
	xuatmang(arrA,*m-1);
	printf("\n");
}

// Ham tim uoc chung cua 2 mang
void uocchung(int arrC[], int arrA[],int arrB[],int soarrA,int soarrB){
	int m=0;
	for(int i=0;i<soarrA;i++){
	  for (int j=0;j<soarrB;j++){
	  	if (arrA[i]==arrB[j]){
	  		arrC[m]=arrA[i];
	  		m++;
		  }
	  }
	}
	xuatmang(arrC,m-1);
}
int main(){
	int soarrA=0,soarrB=0;
	int arrA[100],arrB[100],arrC[100],A,B;
	printf("Chuong trinh tim uoc chung A va B");
	printf("\nNhap gia tri A = "); scanf("%d",&A);
	printf("Nhap gia tri B = "); scanf("%d",&B);
	mang(arrA,A,&soarrA);
	mang(arrB,B,&soarrB);
	printf("Uoc chung cua A va B: ");
	uocchung(arrC,arrA,arrB,soarrA,soarrB);
	printf("\n");
	return 0;
}	
