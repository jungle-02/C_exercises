/* So sanh hai chuoi dung ham strcmp */

#include <stdio.h>
#include <string.h>

int my_strcmp(char s1[], char s2[]){
	int kq=0;
	size_t len1=strlen(s1);
	size_t len2=strlen(s2);
	size_t min = len1<len2?len1:len2;
	
	for(int i=0; i<min; i++){
		kq=s1[i]-s2[i];
		if (kq!=0) return kq;
	}
	return kq;
}

int main() {
	printf("Chuong trinh so sanh chuoi\n");
	
	char s1[50], s2[50];
	printf("Nhap chuoi s1: "); fgets(s1,sizeof(s1), stdin);
	printf("Nhap chuoi s2: "); fgets(s2,sizeof(s2), stdin);

	// printf("Ket qua so sanh chuoi: %d\n", strcmp(s1,s2));
	printf("Ket qua so sanh chuoi: %d\n", my_strcmp(s1,s2));
	return 0;
}