/* Ve hinh sao */

#include <stdio.h>
#include <string.h>

void inngang(char a[100],int n){
	for (int i=0;i<n;i++){
		if (a[i]!=' '){
			for (int j=0;j<a[i]-48;j++){
			printf("*");
			}
			printf("\n");
		}
	}	
}
void indoc(char a[100],int n){
	int c[100];
	int j=0;
	for (int i=0;i<n;i++){
		if (a[i]!=' ') c[j++]=a[i];
	}
	int k=j;
	int max=c[0]-48;
	for (int i=1;i<k;i++){
		if (max<c[i]-48) max=c[i]-48;
	}
	for (int i=0;i<max;i++){
		for (j=0;j<k;j++){
		if (c[j]-48>i) printf("*");
		else printf(" ");
		}
		printf("\n");	
	}
	
			
}
int main (){
	char str[100];
	printf("Ve hinh *");
	printf("\nNhap day so: "); fgets(str, sizeof(str), stdin);
	printf("In ngang: \n"); inngang(str,strlen(str));
	printf("In doc: \n"); indoc(str,strlen(str)); 
	return 0;
}
