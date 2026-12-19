/* Tim chuoi con trong chuoi bang ham strstr */

#include <stdio.h>
#include <string.h>

char *my_strstr(char s[], char s1[]){
	size_t len=strlen(s);
	size_t len1=strlen(s1);
	for (int i=0; i<len; i++){
		if (s[i]==s1[0]){
			for (int j=0; j<len1; j++){
				if (s[i+j]!=s1[j]) break;
				if (j==len1-1) return &s[i];
			}
		}
	}
	return NULL;
}

void xoaXuongDong(char s[]){
	size_t len=strlen(s);
	if(s[len-1]=='\n') s[len-1]='\0';
}

int main() {
	printf("Chuong trinh tim chuoi con trong chuoi\n");
	
	char s[50]="";
	printf("Nhap chuoi: "); fgets(s,sizeof(s),stdin);
	xoaXuongDong(s);
	printf("s = %s\n",s);

	char s1[50]="";
	printf("Nhap chuoi con: "); fgets(s1,sizeof(s1),stdin);
	xoaXuongDong(s1);
	
	// char *kq=strstr(s,s1);
	// if(kq!=NULL){
	// 	printf("Tim thay chuoi con!\n");
	// } else {
	// 	printf("Khong tim thay chuoi con!\n");
	// }

	char *kq=my_strstr(s,s1);
	if(kq!=NULL){
		printf("Tim thay chuoi con!\n");
	} else {
		printf("Khong tim thay chuoi con!\n");
	}
	return 0;
}