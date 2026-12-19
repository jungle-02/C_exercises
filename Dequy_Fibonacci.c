/* Xuat so Fibonacci thu n bang de quy */

#include <stdio.h>

int F(int x){
    if (x==1) return 1; 
	else if (x==2) return 1; 
	else {
		return F(x-1)+F(x-2);
	}
}
int main(){
	printf("Xuat so Fibonacci thu n");
	int n;
	do{
		printf("\nNhap n (n>0) = ");scanf("%d",&n);
	} while (n<=0);
	printf("So Fibonacci can tim = %d\n",F(n));
	return 0;
}
