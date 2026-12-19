/* Noi chuoi bang ham strcat */

#include <stdio.h>
#include <string.h>

void my_strcat(char *s1, int s1_cap,char *s2) {
	size_t len1 = strlen(s1);
	size_t len2 = strlen(s2);

	if (s1_cap<len1 + len2 + 1) {
		printf("Khong the noi chuoi, bo nho khong du\n");
		return;
	}

	for (int i=len1; i<len1+len2; i++ ){
		s1[i] = s2[i-len1];
	}
	s1[len1+len2] = '\0';
}

int main() {
	printf("Chuong trinh noi chuoi\n");
	char s1[100]="Xin chao ";
	char s2[20]="Trung Le";

	printf("s1: %s\n",s1);
	printf("s2: %s\n",s2);
	// strcat(s1,s2);
	my_strcat(s1,sizeof(s1)/sizeof(s1[0]),s2);
	printf("s1: %s\n",s1);
	return 0;
}