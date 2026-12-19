/* Tinh toan phan so su dung struct */

#include <stdio.h>
#include <stdlib.h>

struct PhanSo{
	int tu;
	int mau;
};

void nhapPhanSo(struct PhanSo *ps){
	printf("Nhap tu so: "); scanf("%d",&ps->tu);
	do {
		printf("Nhap mau so: "); scanf("%d",&ps->mau);
	} while (ps->mau == 0);
	if (ps->mau < 0){
		ps->tu*=-1;
		ps->mau*=-1;
	}
}

void printPhanSo(struct PhanSo ps){
	printf("%d/%d",ps.tu,ps.mau);
}

void rutgon(struct PhanSo *ps){
	int a=abs(ps->tu);
	int b=abs(ps->mau);
	int ucln;
	//Tim UCLN
	if (a==0 || b==0) ucln=(a+b);
	else {
		while (a!=b){
		if (a>b) a-=b;
		else b-=a;
		}
		ucln=a;
	}
	ps->tu/=ucln;
	ps->mau/=ucln;
}

struct PhanSo addPhanSo(struct PhanSo ps1, struct PhanSo ps2){
	struct PhanSo kq;
	kq.tu = ps1.tu*ps2.mau+ps2.tu*ps1.mau;
	kq.mau = ps1.mau*ps2.mau;
	rutgon(&kq);
	return kq;
}

struct PhanSo subPhanSo(struct PhanSo ps1, struct PhanSo ps2){
	struct PhanSo kq;
	kq.tu = ps1.tu*ps2.mau-ps2.tu*ps1.mau;
	kq.mau = ps1.mau*ps2.mau;
	rutgon(&kq);
	return kq;
}

struct PhanSo mulPhanSo(struct PhanSo ps1, struct PhanSo ps2){
	struct PhanSo kq;
	kq.tu = ps1.tu*ps2.tu;
	kq.mau = ps1.mau*ps2.mau;
	rutgon(&kq);
	return kq;
}

struct PhanSo divPhanSo(struct PhanSo ps1, struct PhanSo ps2){
	struct PhanSo kq;
	kq.tu = ps1.tu*ps2.mau;
	kq.mau = ps1.mau*ps2.tu;
	rutgon(&kq);
	return kq;
}

int main(){
	printf("Chuong trinh tinh toan phan so\n");

	struct PhanSo ps1, ps2;
	nhapPhanSo(&ps1);
	nhapPhanSo(&ps2);
	printf("Phan so thu 1 (sau rut gon): ");
	rutgon(&ps1);
	printPhanSo(ps1);
	printf("\n");
	printf("Phan so thu 2 (sau rut gon): ");
	rutgon(&ps2);
	printPhanSo(ps2);
	printf("\n");

	printf("Cong 2 phan so: ");
	printPhanSo(ps1); printf(" + "); printPhanSo(ps2); printf(" = "); printPhanSo(addPhanSo(ps1, ps2));
	printf("\n");

	printf("Tru 2 phan so: ");
	printPhanSo(ps1); printf(" - "); printPhanSo(ps2); printf(" = "); printPhanSo(subPhanSo(ps1, ps2));
	printf("\n");

	printf("Nhan 2 phan so: ");
	printPhanSo(ps1); printf(" * "); printPhanSo(ps2); printf(" = "); printPhanSo(mulPhanSo(ps1, ps2));
	printf("\n");

	printf("Chia 2 phan so: ");
	if (ps2.tu==0){
		printf("Khong the thuc hien phep chia!!!\n");
	} else {
		printPhanSo(ps1); printf(" / "); printPhanSo(ps2); printf(" = "); printPhanSo(divPhanSo(ps1, ps2));
		printf("\n");
	}
	
	return 0;
}