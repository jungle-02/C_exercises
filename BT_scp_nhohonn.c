/* Xuat day so chinh phuong nho hon n */

#include <stdio.h>
#include <math.h>
int kiem_tra_SCP(int x){
	int kc= (int) sqrt(x);
	if (pow(kc,2)==x) return 1; 
	else return 0;
}

int main(){
	int n;
	printf("Xuat day so chinh phuong nho hon n");
	do {
		printf("\nNhap so n (n>0) = ");
		scanf("%d",&n);
	} while (n<=0);
	printf("\nDay so can tim la ");
	for (int i=0;i<n;i++){
		if (kiem_tra_SCP(i)){
			printf("%d ",i);
		}
	}
	return 0;
}	
