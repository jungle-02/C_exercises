#include <stdio.h>
#include <stdlib.h>

struct NgaySinh{
	int ngay;
	int thang;
	int nam;
};

int main() {

	FILE *f;
	// Tao, mo file
	f = fopen("Ghi_filebin.bin", "wb");
	if (f == NULL) {
		printf("Loi tao, mo file");
		exit(1);
	}

	//Ghi du lieu
	NgaySinh n1;
	n1.ngay = 1;
	n1.thang = 12;
	n1.nam = 2020;

	fwrite(&n1, sizeof(struct NgaySinh), 1, f);

	// Dong file
	fclose(f);

	return 0;
}