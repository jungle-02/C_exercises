/* Chuong trinh xuat ra bang ma ASCII */

#include <stdio.h>
int main(){
	printf("Chuong trinh xuat ra ky tu ASCII");
	char kytu;
	for(kytu=65;kytu<91;kytu++){
		printf("\n %d - %c",kytu,kytu);
	}
	return 0;
}
