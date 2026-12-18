#include <stdio.h>
#include <string.h>
#include <conio.h>
int kt (char str[100]){
	for (int i=0;i<strlen(str);i++){
		if ((str[i]<'0')||
		(str[i]>'9'&&str[i]<'A')||
		(str[i]>'Z'&&str[i]<'a')||
		(str[i]>'z')) return 0;
	}
	return 1;
}	
int sapxep(char str[],char a[]){
	strcpy(a,str);
	for (int i=0;i<strlen(a);i++){
		for (int j=i+1;j<strlen(a);j++){
			if (a[j]<a[i]) { 
				int temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}
		}
	}
}
int thua(char a[],char b[]){
	int j=0;
	for (int i=0;i<strlen(a);i++){
		if (a[i]!=a[i+1]) b[j++]=a[i];
	}
}
int main(){
	char str[100],a[100],b[100];
	printf("Chuong trinh xu ly chuoi\n");
	do{
		printf("Nhap chuoi theo yeu cau: "); 
	 	gets(str);
	} while (kt(str)==0); 
	printf("Chuoi ban vua nhap la: ");puts(str);
	sapxep(str,a);
	printf("Chuoi sau khi sap xep: %s",a);
	thua(a,b);
	printf("\nChuoi sau khi xoa ky tu thua: %s",b);
	getch();
	return 1;
}
