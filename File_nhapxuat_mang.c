/* Nhap mang tu terminal va xuat ra file .txt.
Nhap du lieu tu file .txt va xuat ra terminal */

#include <stdio.h>
#include <stdlib.h>

void nhapMang(int a[], int *n){
	do {
		printf("Nhap so luong phan tu: ");
		scanf("%d", n);
	} while(*n <= 0);

	for(int i = 0; i < *n; i++){
		printf("a[%d]= ", i);
		scanf("%d", a+i);
	}
}

void xuatMang(int a[], int n){
	for(int i = 0; i < n; i++){
		printf("%d ", *(a+i));
	}
	printf("\n");
}

void xuatFile(int a[], int n, char tenFile[50]){
	FILE *f;
	f = fopen(tenFile, "w");
	if(f == NULL){
		printf("Loi mo file");
		return;
	}
	fprintf(f, "%d\n", n);
	for(int i = 0; i < n; i++){
		fprintf(f, "%d\n", *(a+i));
	}
	fclose(f);
}

void xuatFile2(int a[], int n, char tenFile[50]){
	FILE *f;
	f = fopen(tenFile, "w");
	if(f == NULL){
		printf("Loi mo file");
		return;
	}
	for(int i = 0; i < n; i++){
		fprintf(f, "%d\n", *(a+i));
	}
	fclose(f);
}

void nhapFile(int a[], int *n, char tenFile[50]){
	FILE *f;
	f = fopen(tenFile, "r");
	if(f == NULL){
		printf("Loi mo file");
		return;
	}
	fscanf(f, "%d", n);
	for(int i = 0; i < *n; i++){
		fscanf(f, "%d", a+i);
	}
	fclose(f);
}

void nhapFile2(int a[], int *n, char tenFile[50]){
	FILE *f;
	f = fopen(tenFile, "r");
	if(f == NULL){
		printf("Loi mo file");
		return;
	}
	
	int i = 0;
	while (fscanf(f, "%d", a + i) == 1) i++;
	*n = i;

	fclose(f);
}

int main(){
	int a[100], n;

	// nhapMang(a, &n);
	// printf("Mang vua nhap: ");
	// xuatMang(a, n);
	// xuatFile(a, n, "File_nhapxuat_mang.txt");
	// xuatFile2(a, n, "File_nhapxuat_mang2.txt");

	// nhapFile(a, &n, "File_nhapxuat_mang.txt");
	nhapFile2(a, &n, "File_nhapxuat_mang2.txt");

	printf("Mang vua nhap: ");
	xuatMang(a, n);
	printf("So luong phan tu: %d\n", n);
	return 0;
}