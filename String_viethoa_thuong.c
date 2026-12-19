/* Viet hoa/thuong toan bo chuoi bang ham strupr/strlwr */

#include <stdio.h>
#include <string.h>

void my_strupr(char s[]){
	size_t len=strlen(s);
	for (int i=0; i<len; i++){
		if (s[i]>=97 && s[i]<=122){
			s[i]-=32;
		}
	}
}

void my_strlwr(char s[]){
	size_t len=strlen(s);
	for (int i=0; i<len; i++){
		if (s[i]>=65 && s[i]<=90){
			s[i]+=32;
		}
	}
}


int main() {
	printf("Chuong trinh viet hoa/thuong chuoi\n");
	
	char s[50]="";
	printf("Nhap chuoi: "); fgets(s,sizeof(s),stdin);
	printf("s = %s",s);

	// strupr(s);
	// printf("Chuoi viet hoa: %s",s);
	// strlwr(s);
	// printf("Chuoi viet thuong: %s",s);

	my_strupr(s);
	printf("Chuoi viet hoa: %s",s);
	my_strlwr(s);
	printf("Chuoi viet thuong: %s",s);
	
	return 0;
}