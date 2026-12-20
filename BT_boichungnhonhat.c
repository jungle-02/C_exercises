/** Tim boi chung nho nhat cua hai so nguyen duong bang cach lay tich 2 so chia cho UCLN*/
#include <stdio.h>
int main(){
	int a,b;
	printf("Tim boi chung nho nhat cua a va b");
	printf("\n");
	do{
		printf("Nhap gia tri a b = ");scanf("%d %d",&a,&b);
	} while (a<=0||b<=0);
	int tich=a*b;
	while(a!=b){
		if (a>b){
		   a=a-b;
		}
		else{
		  b=b-a;
		}   
	  }	
   	printf("Boi chung nho nhat la %d",tich/a);
	return 0;
}
