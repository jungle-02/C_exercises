/* Sap xep mang */
#include <stdio.h>
void swap(int *a,int *b){
   int tam=*a;
   *a=*b;
   *b=tam;
}
void sapxeptang(int x[],int n){
	for (int i=0;i<n-1;i++){
	  int vitrinhonhat=i;
	  for (int j=i+1;j<n;j++){
	  	if (x[j]<x[vitrinhonhat]){
	  		vitrinhonhat=j;
		  }
	  }
	  swap(&x[i],&x[vitrinhonhat]);	
	}
}
void sapxepgiam(int x[],int n){
	for (int i=0;i<n;i++){
		int vitrilonnhat=i;
	    for (int j=i+1;j<n;j++){
	    	if(x[j]>x[vitrilonnhat]){
	    		vitrilonnhat=j;
			}
		}
		swap(&x[i],&x[vitrilonnhat]);
	}
}
void printMang(int x[],int n){
	for (int i=0;i<n;i++){
		printf("%d ",x[i]);
	}
}
int main(){
	int a[100],n;
	printf("Sap xep mang tang dan/giam dan");
	do{
		printf("\nNhap so phan tu n (0<n<=100) = ");
		scanf("%d",&n);
	} while (n<1||n>100);
	printf("Day can sap xep: ");
	for (int i=0;i<n;i++){
	scanf("%d",&a[i]);	
	}
	printf("Sap xep tang dan: ");
	sapxeptang(a,n);
	printMang(a,n);
	printf("\nSap xep giam dan: ");
	sapxepgiam(a,n);
	printMang(a,n);
	printf("\n");
	return 0;
}
