/*Chuong trinh cap phat dong o vung Heap trong RAM*/

#include <stdio.h>
#include <stdlib.h>

int main() {
	printf("Chuong trinh cap phat dong\n");
	int n; 

	do{
		printf("Nhap so luong phan tu: "); scanf("%d", &n);
	} while(n <= 0);

	int *ptr = (int*)malloc(n * sizeof(int));

	if(ptr == NULL) {
		printf("ERROR: Khong cap phat duoc vung nho\n");
		return 0;
	}
	printf("Cap phat thanh cong vung nho cho %d phan tu\n", n);
	
	return 0;
}