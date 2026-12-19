/* Chuong trinh nhan vao chuoi gom so va chu cai.
Sau do, sap xep cac ky tu tang dan va xoa cac ky tu trung lap. */

#include <stdio.h>
#include <string.h>

int kt (char str[100]){
	for (int i=0;i<strlen(str);i++){
		if ((str[i]<'0')||
		(str[i]>'9'&&str[i]<'A')||
		(str[i]>'Z'&&str[i]<'a')||
		(str[i]>'z')) return 0;
	}
	return 1;
}	

void sapxep(char str[],char a[]){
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

// Xoa cac ky tu trung lap trong chuoi
void thua(char a[],char b[]){
	int j=0;
	for (int i=0;i<strlen(a);i++){
		if (a[i]!=a[i+1]) b[j++]=a[i];
	}
	b[j]='\0';
}

void xoaXuongDong(char s[]) {
  	size_t len = strlen(s);
  	if (s[len - 1] == '\n')
    s[len - 1] = '\0';
}

int main(){
	char str[100],a[100],b[100];
	printf("Chuong trinh xu ly chuoi\n");
	do{
		printf("Nhap chuoi theo yeu cau: "); 
	 	fgets(str, sizeof(str), stdin);
		xoaXuongDong(str);
	} while (kt(str)==0); 
	printf("Chuoi ban vua nhap la: ");puts(str);
	sapxep(str,a);
	printf("Chuoi sau khi sap xep: %s",a);
	thua(a,b);
	printf("\nChuoi sau khi xoa ky tu thua: %s\n",b);
	return 0;
}
