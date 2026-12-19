/* Tao menu don gian chon lua chon */
#include <stdio.h>

int main(){
	char c;
	do {
		printf("\n--------");
		printf("\nMenu: ");
		printf("\nNhap vao ky tu 0 de thoat.");
		printf("\nNhap vao ky tu bat ky de tiep tuc.");
		printf("\nNhap vao: "); scanf("%c",&c);
	} while (c!='0');
	return 0;
}
