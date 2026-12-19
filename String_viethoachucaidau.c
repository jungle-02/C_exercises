/* Viet hoa chu cai dau tien cua moi tu trong chuoi bang ham strfsr */

#include <stdio.h>
#include <string.h>

void my_strfsr(char s[]){
	size_t len=strlen(s);
	for (int i=0; i<len; i++){
		if ((i==0) || (i!=0 && s[i-1]==' ')){
			if (s[i]>='a' && s[i]<='z') s[i]-=32;
		} else {
			if (s[i]>='A' && s[i]<='Z') s[i]+=32;
		}
	}
}

int main() {
	printf("Chuong trinh viet hoa chu cai dau tien chuoi\n");
	
	char s[50]="";
	printf("Nhap chuoi: "); fgets(s,sizeof(s),stdin);
	printf("s = %s",s);

	my_strfsr(s);
	printf("Chuoi sau khi viet hoa chu cai dau tien: %s",s);
	
	return 0;
}