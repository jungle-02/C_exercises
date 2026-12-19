/* Tim kiem ky tu trong chuoi bang ham strchr */

#include <stdio.h>
#include <string.h>

char *my_strchr(char s[], char c){
	size_t len=strlen(s);
	for(int i=0;i<len;i++){
		if(s[i]==c){
			return &s[i];
		}
	}
	return NULL;
}


int main() {
	printf("Chuong trinh tim kiem ky tu trong chuoi\n");
	
	char s[50]="";
	printf("Nhap chuoi: "); fgets(s,sizeof(s),stdin);
	printf("s = %s",s);

	char kt;
	printf("Nhap ky tu can tim: "); scanf("%c",&kt);
	// printf("Ky tu '%c' xuat hien trong chuoi: %s",kt,strchr(s,kt));
	
	printf("Ky tu '%c' xuat hien trong chuoi: %s",kt,my_strchr(s,kt));
	return 0;
}