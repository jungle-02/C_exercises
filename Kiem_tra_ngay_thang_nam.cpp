#include <stdio.h>
#include <math.h>
int so_ngay_trong_thang(int thang,int nam){
    switch (thang){
		case 2:
			if ((nam%400==0)||((nam%4==0)&&(nam%100!=0))) {
				return 29;
			} else {
				return 28;
			}
		case 4:
		case 6:
		case 9:
		case 11:
		    return 30;
		default:	
			return 31;
	}		
}
int ngay_trong_nam(int ngay,int thang,int nam){
	int ntn=0;
	for (int i=1;i<thang;i++){
		ntn=so_ngay_trong_thang(i,nam)+ntn;
	}
	ntn=ntn+ngay;
	return ntn;
}
int doi_ngay(int ngay,int nam){
	int doi_thang=0;
	int thu_tu_ngay=0;
	int pre;
	for (int j=1;pre<ngay;j++){
		thu_tu_ngay=pre;
		pre=pre+so_ngay_trong_thang(j,nam);
		doi_thang=j;
	}
	int doi_ngay = ngay-thu_tu_ngay;
	if (doi_thang>12){
		printf("qua nam %d",nam+1);	
	}else{
		printf("ngay %d thang %d nam %d",doi_ngay,doi_thang,nam);	
	}	
}

int main(){
	int d,m,y,ntn,stt;
	printf("Chuong trinh ngay thang nam");
	do{
		printf("\nNhap ngay thang nam can kiem tra: "),scanf("%d %d %d",&d,&m,&y);
	} while ((m<0||m>12)||(d>so_ngay_trong_thang(m,y)));
    if (so_ngay_trong_thang(2,y)==29) {
    	printf("Nam %d la nam nhuan",y);
	}
	else {
		printf("Nam %d la nam khong nhuan",y);
	}
    printf ("\nDay la ngay thu %d trong nam %d",ngay_trong_nam(d,m,y),y);
	printf("\nNgay truoc ngay vua nhap: ");
	doi_ngay(ngay_trong_nam(d-1,m,y),y);
	printf("\nNgay ke ngay vua nhap: ");
	doi_ngay(ngay_trong_nam(d+1,m,y),y);
	return 0;
}
