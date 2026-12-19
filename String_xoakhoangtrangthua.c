/* Xoa khoang trang thua trong chuoi */

#include <stdio.h>

void rmsp(char *str){
	int i=0;
	int j=0; 
	while (str[i]!='\0'){
		if (str[i]!=' '){
			str[j++]=str[i];
		}
		else { 
			if(str[i+1]!=' '){
			 str[j++]=str[i];	
			}
		}
		i++;
	}
	str[j]='\0';
}
int main (){
	char str[100];
	printf("Chuong trinh xoa khoang trang thua");
	printf("\nNhap chuoi ky tu: "); fgets(str, sizeof(str), stdin);
	rmsp(str);
	printf("Chuoi sau khi xoa khoang trang thua: %s",str);
	return 0;
}
