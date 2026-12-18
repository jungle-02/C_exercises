#include <stdio.h>
int Length(char s[]){
	int i=0;
	while (s[i]!=NULL){
		i++;
	}
	return i-1;
}
char *reverse(char s[]){ // temp la bien con tro nen reverse co *
	int length=Length(s);
	char *temp=new char; //tao ra bien moi
	for (int i=0; i<length;i++){
		temp[i]=s[length-i-1];
	}
	temp[length]=NULL;
	return temp;
}
int main(){
	char str[100];
	printf("Chuong trinh dao nguoc chuoi");
	printf("\nNhap chuoi: "); fgets(str,sizeof(str),stdin); //ham lay chuoi ky tu
	printf("Chuoi co %d ky tu",Length(str));
	printf("\nDao nguoc chuoi: %s",reverse(str));
	printf("\nChuoi truoc khi dao nguoc: %s",str);
	if(*reverse(str)==*str) printf("Chuoi tren la chuoi doi xung"); //lay gia tri de so sanh
	else printf("Chuoi tren la chuoi khong doi xung");
	return 0;
}
