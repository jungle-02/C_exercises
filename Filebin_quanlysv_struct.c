/* Quan ly sinh vien bo sung them nhap tu/xuat ra file .bin */

#include <stdio.h>
#include <string.h>
#include <time.h>
#include <stdlib.h>

struct date{
	int day;
	int month;
	int year;
};

struct SinhVien{
	int id;
	char ten[50];
	char gioiTinh[5];
	struct date ngaySinh;
	int tuoi;
	float diemMon1;
	float diemMon2;
	float diemMon3;
	float diemTrungBinh;
	char hocLuc[20];
	char maLop[30];
};

void xoaXuongDong(char s[]){
	size_t len=strlen(s);
	if(s[len-1]=='\n') s[len-1]='\0';
}

void nhapSinhVien(struct SinhVien *sv){
	printf("Nhap ID: "); scanf("%d",&sv->id);
	getchar();
	printf("Nhap ho ten sinh vien: "); fgets(sv->ten,sizeof(sv->ten),stdin);
	xoaXuongDong(sv->ten);
	printf("Nhap gioi tinh: "); fgets(sv->gioiTinh,sizeof(sv->gioiTinh),stdin);
	xoaXuongDong(sv->gioiTinh);
	printf("Nhap ngay sinh (dd/mm/yyyy): "); scanf("%d/%d/%d",&sv->ngaySinh.day,&sv->ngaySinh.month,&sv->ngaySinh.year);
	getchar();
	printf("Nhap diem mon 1: "); scanf("%f",&sv->diemMon1);
	printf("Nhap diem mon 2: "); scanf("%f",&sv->diemMon2);
	printf("Nhap diem mon 3: "); scanf("%f",&sv->diemMon3);
	getchar();
	printf("Nhap ma lop: "); fgets(sv->maLop,sizeof(sv->maLop),stdin);
	xoaXuongDong(sv->maLop);
}

void inTieuDe(void){
	printf("%-3s %-20s %-3s %-10s %2s %5s %5s %5s %5s %-12s %-1s\n",
		"ID", "Ten", "GT", "NgaySinh", "T", "D1", "D2", "D3", "TB", "HL", "Lop");
}

void inSinhVien(struct SinhVien sv){
	printf("%-3d %-20s %-3s %02d/%02d/%04d %2d %5.2f %5.2f %5.2f %5.2f %-12s %-1s\n",
		sv.id, sv.ten, sv.gioiTinh,
		sv.ngaySinh.day, sv.ngaySinh.month, sv.ngaySinh.year,
		sv.tuoi, sv.diemMon1, sv.diemMon2, sv.diemMon3,
		sv.diemTrungBinh, sv.hocLuc, sv.maLop);
}
void tinhTuoi (struct SinhVien *sv){
	time_t TIME = time(0);
	struct tm *NOW = localtime(&TIME);
	int namHienTai = NOW->tm_year + 1900; //Do may tinh bo di 1900 nen phai cong them 1900
	sv->tuoi = namHienTai - sv->ngaySinh.year;
}

void tinhDiemTrungBinh(struct SinhVien *sv){
	sv->diemTrungBinh = (sv->diemMon1 + sv->diemMon2 + sv->diemMon3)/3;
}

void xepLoai(struct SinhVien *sv){
	if (sv->diemTrungBinh>9) strcpy(sv->hocLuc,"Xuat sac");
	else if (sv->diemTrungBinh>8) strcpy(sv->hocLuc,"Gioi");
	else if (sv->diemTrungBinh>7) strcpy(sv->hocLuc,"Kha");
	else if (sv->diemTrungBinh>5) strcpy(sv->hocLuc,"Trung binh");
	else strcpy(sv->hocLuc,"Yeu");
}

void capNhatSinhVien(struct SinhVien *sv){
	nhapSinhVien(sv);
	tinhTuoi(sv);
	tinhDiemTrungBinh(sv);
	xepLoai(sv);
}

void nhapDanhSachSinhVien(struct SinhVien ds[], int *n){
	do{
		printf("Nhap so luong sinh vien: "); scanf("%d",n);
	} while (*n<1);
	for (int i=0; i<*n; i++){
		printf("Nhap thong tin sinh vien thu %d\n",i+1);
		capNhatSinhVien(&ds[i]);
	}
}

void xuatDanhSachSinhVien(struct SinhVien ds[], int n){
	for (int i=0; i<n; i++){
		inSinhVien(ds[i]);
	}
}


float timMax_DiemTrungBinh(struct SinhVien ds[], int n){
	float max=ds[0].diemTrungBinh;
	for (int i=1; i<n; i++){
		if (ds[i].diemTrungBinh>max) max=ds[i].diemTrungBinh;
	}
	return max;
}

int timMin_Tuoi(struct SinhVien ds[], int n){
	int min=ds[0].tuoi;
	for (int i=1; i<n; i++){
		if (ds[i].tuoi<min) min=ds[i].tuoi;
	}
	return min;
}

void xuatDanhSachSinhVienXepLoaiGioi(struct SinhVien ds[], int n){
	for (int i=0; i<n; i++){
		if (strcmp(ds[i].hocLuc,"Gioi")==0) inSinhVien(ds[i]);
	}
}

void xuatDanhSachSinhVienTheoXepLoai(struct SinhVien ds[], int n, char xepLoai[]){
	for (int i=0; i<n; i++){
		if (strcmp(ds[i].hocLuc,xepLoai)==0) inSinhVien(ds[i]);
	}
}

void xuatDanhSachSinhVienTheoLop(struct SinhVien ds[], int n, char lop[]){
	for (int i=0; i<n; i++){
		if (strcmp(ds[i].maLop,lop)==0) inSinhVien(ds[i]);
	}
}

int timSinhVienTheoTen(struct SinhVien ds[], int n, char ten[]){
	for (int i=0; i<n; i++){
		if (strstr(ds[i].ten,ten)) return 1;
	}
	return 0;
}

void xoaSinhVienTheoId(struct SinhVien ds[], int *n, int id){
	int index=-1;
	for (int i=0; i<*n; i++){
		if (ds[i].id==id){
			index=i;
			break;
		}
	}
	if (index!=-1){
		for (int i=index; i<*n-1; i++){
			ds[i]=ds[i+1];
		}
		(*n)--;
	}
}

void sapXepDanhSachSinhVienTheoDTB(struct SinhVien ds[], int n){
	for (int i=0; i<n-1; i++){
		for (int j=0; j<n-1-i; j++){
			if (ds[j].diemTrungBinh<ds[j+1].diemTrungBinh){
				struct SinhVien tmp=ds[j];
				ds[j]=ds[j+1];
				ds[j+1]=tmp;
			}
		}
	}
}

void sapXepDanhSachSinhVienTheoTen(struct SinhVien ds[], int n){
	for (int i=0; i<n-1; i++){
		for (int j=0; j<n-1-i; j++){
			if (strcmp(ds[j].ten,ds[j+1].ten)>0){
				struct SinhVien tmp=ds[j];
				ds[j]=ds[j+1];
				ds[j+1]=tmp;
			}
		}
	}
}

void xuatRaFile (struct SinhVien ds[], int n){
	char tenFile[100];
	printf("Nhap ten file de xuat ra: "); 
	fflush(stdin); fgets(tenFile, sizeof(tenFile), stdin); 
	xoaXuongDong(tenFile);
	strcat(tenFile,".bin");

	FILE *f;
	f = fopen(tenFile,"wb");
	if (f==NULL){
		printf("Loi mo file de ghi!\n");
		return;
	}
	fwrite(&n, sizeof(n), 1, f);
	fwrite(ds, sizeof(struct SinhVien), n, f);

	fclose(f);
}

void nhapTuFile (struct SinhVien ds[], int *n){
	char tenFile[100];
	printf("Nhap ten file de doc: "); 
	fflush(stdin); fgets(tenFile,sizeof(tenFile),stdin);
	xoaXuongDong(tenFile);
	strcat(tenFile,".bin");

	FILE *f;
	f = fopen(tenFile,"rb");
	if (f==NULL){
		printf("Loi mo file de doc!\n");
		return;
	}

	fread(n,sizeof(*n),1,f);
	fread(ds,sizeof(struct SinhVien),*n,f);
	fclose(f);
}

void nhanPhimBatKy(){
	printf("Nhan phim bat ky de tiep tuc...");
	getchar();
}

int main(){
	printf("Chuong trinh quan ly sinh vien\n");

	// SinhVien sv0;
	// capNhatSinhVien(&sv0);
	// inTieuDe();
	// inSinhVien(sv0);

	struct SinhVien ds[100]; int n;
	int sel;

	do {
		printf("\nMENU:");
		printf("\n1. Nhap danh sach sinh vien");
		printf("\n2. Xuat danh sach sinh vien");
		printf("\n3. Tim max DTB");
		printf("\n4. Tim min tuoi");
		printf("\n5. Xuat danh sach sinh vien theo lop");
		printf("\n6. Xuat danh sach sinh vien theo xep loai");
		printf("\n7. Sap xep sinh vien theo DTB");
		printf("\n8. Sap xep sinh vien theo ten");
		printf("\n9. Tim sinh vien theo ten");
		printf("\n10. Xoa sinh vien theo ID");
		printf("\n11. Nhap danh sach sinh vien tu file");
		printf("\n12. Xuat danh sach sinh vien ra file");
		printf("\n0. Thoat");
		printf("\nNhap lua chon: "); scanf("%d",&sel);
		getchar();

		switch (sel) {
			case 1:
				nhapDanhSachSinhVien(ds, &n);
				nhanPhimBatKy();
				break;
			case 2:
				inTieuDe();
				xuatDanhSachSinhVien(ds, n);
				nhanPhimBatKy();
				break;
			case 3:
				printf("Diem trung binh cao nhat: %.2f\n",timMax_DiemTrungBinh(ds,n));
				nhanPhimBatKy();
				break;
			case 4:
				printf("Tuoi thap nhat: %d\n",timMin_Tuoi(ds,n));
				nhanPhimBatKy();
				break;
			case 5:
				printf("Nhap ma lop: "); char lop[10];
				fgets(lop, sizeof(lop), stdin);
				xoaXuongDong(lop);
				inTieuDe();
				xuatDanhSachSinhVienTheoLop(ds,n,lop);
				nhanPhimBatKy();
				break;
			case 6:
				printf("Nhap xep loai: "); char xepLoai[20];
				fgets(xepLoai, sizeof(xepLoai), stdin);	
				xoaXuongDong(xepLoai);
				inTieuDe();
				xuatDanhSachSinhVienTheoXepLoai(ds,n,xepLoai);
				nhanPhimBatKy();
				break;
			case 7:
				sapXepDanhSachSinhVienTheoDTB(ds,n);
				inTieuDe();
				xuatDanhSachSinhVien(ds, n);
				nhanPhimBatKy();
				break;
			case 8:
				sapXepDanhSachSinhVienTheoTen(ds,n);
				inTieuDe();
				xuatDanhSachSinhVien(ds, n);
				nhanPhimBatKy();
				break;
			case 9:
				printf("Nhap ten sinh vien can tim: "); char ten[50];
				fgets(ten, sizeof(ten), stdin);
				xoaXuongDong(ten);
				printf("Ket qua tim kiem sinh vien ten %s: %d\n", ten, timSinhVienTheoTen(ds,n,ten));
				nhanPhimBatKy();
				break;
			case 10:
				printf("Nhap ID sinh vien can xoa: "); int id;
				scanf("%d",&id); getchar();
				xoaSinhVienTheoId(ds,&n,id);
				inTieuDe();
				xuatDanhSachSinhVien(ds, n);
				nhanPhimBatKy();
				break;	
			case 11:
				nhapTuFile(ds, &n);
				inTieuDe();
				xuatDanhSachSinhVien(ds, n);
				nhanPhimBatKy();
				break;	
			case 12:
				xuatRaFile(ds, n);
				nhanPhimBatKy();
				break;	
			case 0:
				printf("Thoat chuong trinh.\n");
				break;
			default:
				printf("Lua chon khong hop le. Vui long chon lai.\n");
				break;	
		}
	} while (sel!=0);

	// //--- Nhap danh sach sinh vien ---
	// nhapDanhSachSinhVien(ds, &n);
	// printf("\n");

	// //--- Xuat danh sach sinh vien ---
	// inTieuDe();
	// xuatDanhSachSinhVien(ds, n);
	// printf("\n");

	// //--- Thuc hien cac chuc nang ---
	// // Tim diem trung binh cao nhat, tuoi thap nhat
	// printf("Diem trung binh cao nhat: %.2f\n",timMax_DiemTrungBinh(ds,n));
	// printf("Tuoi thap nhat: %d\n",timMin_Tuoi(ds,n));
	
	// // Xuat danh sach sinh vien theo lop, xep loai Gioi, tim sinh vien theo ten
	// printf("\nDanh sach sinh vien lop DH01:\n");
	// xuatDanhSachSinhVienTheoLop(ds,n,"DH01");
	// printf("\nDanh sach sinh vien xep loai Gioi:\n");
	// xuatDanhSachSinhVienXepLoaiGioi(ds,n);
	// printf("\nKet qua tim kiem sinh vien ten An: %d\n",timSinhVienTheoTen(ds,n,"An"));
	
	// // Sap xep danh sach sinh vien theo diem trung binh, theo ten
	// printf("\nDanh sach sau khi sap xep theo diem trung binh:\n");
	// sapXepDanhSachSinhVienTheoDTB(ds,n);
	// inTieuDe();
	// xuatDanhSachSinhVien(ds, n);
	// printf("\nDanh sach sau khi sap xep theo ten:\n");
	// sapXepDanhSachSinhVienTheoTen(ds,n);
	// inTieuDe();
	// xuatDanhSachSinhVien(ds, n);
	
	// // Xoa sinh vien theo id
	// printf("\nDanh sach sau khi xoa sinh vien co id = 1:\n");
	// xoaSinhVienTheoId(ds,&n,1);
	// inTieuDe();
	// xuatDanhSachSinhVien(ds, n);

	return 0;
}