/* Tim hang/cot co so luong so nguyen to/so chinh phuong lon nhat */

#include <stdio.h>
#include <math.h>

void nhapmang(int a[10][10],int n,int m){
	for (int i=0;i<n;i++){
		printf("Nhap cac phan tu hang thu %d:\n",i);
		for(int j=0;j<m;j++){
			printf("a[%d][%d] = ",i,j); scanf("%d",&a[i][j]);
		}
	}	
}
void xuatmang(int a[10][10],int n,int m){
	for (int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			printf("%4d",a[i][j]);
		}
		printf("\n");
	}	
}

int kt_snt (int a){
	if (a<2) return 0;
	for (int i=2;i<=sqrt(a);i++) if (a%i==0) return 0;
	return 1;
}
int kt_scp (int a){
	if (a<1) return 0;
	if (sqrt(a)-floor(sqrt(a))!=0) return 0;
	return 1;
}

void dem_hangsnt(int a[10][10],int n,int m){
	int k=0;
	int vt_max=0;
	int max=0;
	int trung=1;
	for (int i=0;i<n;i++){
		for (int j=0;j<m;j++) if (kt_snt(a[i][j])) k++;
		if (k>=max) 
		{
			if (k==max&&k!=0) trung++;
			max=k;
			vt_max=i;
		}
		k=0;	
	}
	if (max==0) printf("Khong co hang nao co so nguyen to\n");
	else if (trung>1) printf ("Co %d hang co so luong so nguyen to lon nhat la %d\n",trung,max);
	else printf("Hang %d co %d so nguyen to, la hang co so luong so nguyen to lon nhat\n",vt_max,max);
}

void dem_hangscp(int a[10][10],int n,int m){
	int k=0;
	int vt_max=0;
	int max=0;
	int trung=1;
	for (int i=0;i<n;i++){
		for (int j=0;j<m;j++) if (kt_scp(a[i][j])) k++;
		if (k>=max) 
		{
			if (k==max&&k!=0) trung++;
			max=k;
			vt_max=i;
		}	
		k=0;
	}
	if (max==0) printf("Khong co hang nao co so chinh phuong\n");
	else if (trung>1) printf ("Co %d hang co so luong so chinh phuong lon nhat la %d\n",trung,max);
	else printf("Hang %d co %d so chinh phuong, la hang co so luong so chinh phuong lon nhat\n",vt_max,max);
}

void dem_cotsnt(int a[10][10],int n,int m){
	int k=0;
	int vt_max=0;
	int max=0;
	int trung=1;
	for (int j=0;j<m;j++){
		for (int i=0;i<n;i++) if (kt_snt(a[i][j])) k++;
		if (k>=max) 
		{
			if (k==max&&k!=0) trung++;
			max=k;
			vt_max=j;
		}	
		k=0;
	}
	if (max==0) printf("Khong co cot nao co so nguyen to\n");
	else if (trung>1) printf ("Co %d cot co so luong so nguyen to lon nhat la %d\n",trung,max);
	else printf("Cot %d co %d so nguyen to, la cot co so luong so nguyen to lon nhat\n",vt_max,max);
}

void dem_cotscp(int a[10][10],int n,int m){
	int k=0;
	int vt_max=0;
	int max=0;
	int trung=1;
	for (int j=0;j<m;j++){
		for (int i=0;i<n;i++) if (kt_scp(a[i][j])) k++;
		if (k>=max) 
		{
			if (k==max&&k!=0) trung++;
			max=k;
			vt_max=j;
		}	
		k=0;
	}
	if (max==0) printf("Khong co cot nao co so chinh phuong\n");
	else if (trung>1) printf ("Co %d cot co so luong so chinh phuong lon nhat la %d\n",trung,max);
	else printf("Cot %d co %d so chinh phuong, la cot co so luong so chinh phuong lon nhat\n",vt_max,max);
}
int main(){
	int a[10][10],n,m;
	printf("Chuong trinh xuat ra hang/cot co so luong so nguyen to/so chinh phuong lon nhat");
	printf("\nTao ma tran n x m\n");
	do{
		printf("Nhap n (n>0) = ");scanf("%d",&n);
	} while (n<=0);
	do{
		printf("Nhap m (m>0) = ");scanf("%d",&m);
	} while (m<=0);
	nhapmang(a,n,m);
	printf("Mang truoc khi xu ly la:\n");
	xuatmang(a,n,m);
	dem_hangsnt(a,n,m);
	dem_hangscp(a,n,m);
	dem_cotsnt(a,n,m);
	dem_cotscp(a,n,m);
	return 0;
}
