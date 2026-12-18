#include <stdio.h>
#include <stdlib.h>

struct NgaySinh {
	int ngay; 
	int thang;
	int nam;
};

int main(){
	FILE *f;
	//Mo file
	f = fopen("Ghi_filebin.bin", "rb");
	if(f == NULL){
		printf("Loi mo file");
		exit(1);
	}

	//Doc du lieu
	NgaySinh n1;
	fread(&n1, sizeof(struct NgaySinh), 1, f);
	printf("Ngay sinh: %d/%d/%d\n", n1.ngay, n1.thang, n1.nam);

	//Dong file
	fclose(f);
	return 0;
}