/*Chuong trinh hoan doi 2 so dung con tro*/
#include <stdio.h>
void swap(int *ptr_a,int *ptr_b){
	int c=*ptr_a;
	*ptr_a=*ptr_b;
	*ptr_b=c;
}

int main(){
	int a,b;
	printf("Hoan doi a va b dung con tro");
	printf("\nNhap a = ");scanf("%d",&a);
	printf("Nhap b = "); scanf("%d",&b);
	printf("Gia tri truoc hoan doi: a = %d ; b = %d",a,b);
	swap(&a,&b);
	printf("\nGia tri sau hoan doi: a = %d ; b = %d\n",a,b);
	return 0;
}
