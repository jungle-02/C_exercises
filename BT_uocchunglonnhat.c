/* Tim uoc chung lon nhat cua hai so nguyen */
#include <stdio.h>

int main(){
	int a,b;
	printf("Tim uoc chung lon nhat cua a va b");
	printf("\n Nhap gia tri a b = ");scanf("%d %d",&a,&b);
	if (a==0||b==0){
		printf("Uoc chung lon nhat la %d",a+b);
	}
	else{ while(a!=b){
		if (a>b){
		   a=a-b;
		}
		else{
		  b=b-a;
		}   
	  }	
	}
   	printf("Uoc chung lon nhat la %d",a);
	return 0;
}
