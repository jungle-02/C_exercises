/* Tao ma tran m x n voi cac phan tu la chu cai tu a den z */

#include <stdio.h>

void ganmang(int a[10][10],int m,int n){
	int c=97;
	for (int i=0;i<m; i++){
		for (int j=0;j<n;j++){
			if (c>97+n-1) c=97;
			a[i][j]=c;
			c++;
		}
		if (c>97+n-1) c=97;
		c++;
	}
}

void xuatmang (int a[10][10],int m,int n){
	for (int i=0;i<m;i++){
		for (int j=0;j<n;j++){
			printf("%4c",a[i][j]);
		}
		printf("\n");
	}
}

int main(){
	int a[10][10],m,n;
	printf("Chuong trinh tao ma tran m x n\n");
	do{
		printf("Nhap m va n (m,n>0) = ");
		scanf("%d %d",&m,&n);
	} while (m<=0 || n<=0);
	printf("Mang duoc tao tu dong: \n");
	ganmang(a,m,n);
	xuatmang(a,m,n);
	return 0;
}
