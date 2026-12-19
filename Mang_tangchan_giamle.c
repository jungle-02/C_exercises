/* Tach mang thanh 2 mang con chan va le.
Sap xep mang chan tang dan va mang le giam dan */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int chan[100],le[100],sochan=0,sole=0;
void nhapmang(int a[],int n){
	for (int i=0;i<n;i++){
		printf("a[%d] = ",i);scanf("%d",&a[i]);
	}
}
void randommang(int a[],int n){
	    srand((int)time(0));
		for (int i=0;i<n;i++){
		a[i]=-10+rand()%101;//random tu -10 den 90
	}
}	
void xuatmang(int a[],int n){
	for (int i=0;i<n;i++) printf("%d ",a[i]);
}
void tachmang(int a[],int n){
	for (int i=0;i<n;i++){
		if (a[i]&1){
			le[sole]=a[i];
			sole++;
		}
		else{
			chan[sochan]=a[i];
			sochan++;
		}
	}
}
void tangdan(int a[],int n){
	for (int i=0;i<n;i++){
		for (int j=i+1;j<n;j++){
			if (a[i]>a[j]){
				int temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}
		}
	}
}
void giamdan(int a[],int n){
	for (int i=0;i<n;i++){
		for (int j=i+1;j<n;j++){
			if (a[i]<a[j]){
				int temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}
		}
	}
}
void ghepmang(int a[],int n){
	for (int i=0;i<sochan;i++) a[i]=chan[i];
	for (int i=0;i<sole;i++) a[i+sochan]=le[i];
}
int main(){
	int a[100],n;
	printf("Chuong trinh sap xep mang chan tang/ le giam\n");
	do{
		printf("Nhap so phan tu (n>0): ");
		scanf("%d",&n);
	} while (n<=0);
	randommang(a,n);
	printf("Mang truoc khi sap xep: ");
	xuatmang(a,n);
	tachmang(a,n);
	tangdan(chan,sochan);
	giamdan(le,sole);
	printf("\nMang sau khi sap xep: ");
	ghepmang(a,n);
    xuatmang(a,n);
	printf("\n");
	return 0;
}	
