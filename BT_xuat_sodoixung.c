/* Xuat day so doi xung tu 0 den n */

#include <stdio.h>

int reverse_num(int n){
  int reverse=0;
  while(n>0){
  	reverse=reverse*10+n%10; 
  	n/=10; //n=n/10
  }
  return reverse;
}	

int main(){
	int n;
	printf("Chuong trinh xuat day so doi xung tu 0 den n");
	do {
		printf("\nNhap gia tri n (n>=0) = ");
		scanf("%d",&n);
	} while(n<0);
	printf("Day so doi xung tu 1 den n la ");
	for (int i=0;i<=n;i++){
		if(reverse_num(i)==i){
			printf("%d ",i);
		}
	}

}	
