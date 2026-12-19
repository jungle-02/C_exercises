/* Su dung struct de quan ly thoi diem */
#include <stdio.h>

struct d {
	int day;
	int month;
	int year;
};

void inputDate(struct d *date){
	printf("Nhap ngay: "); scanf("%d",&date->day); //&date->day == &(date->day)
	printf("Nhap thang: "); scanf("%d",&date->month);
	printf("Nhap nam: "); scanf("%d",&date->year);

}

void printDate(struct d date){
	printf("Ngay: %d/%d/%d\n",date.day,date.month,date.year);
}

int checkNam_nhuan(int year){
	if (year%4==0 && year%100!=0 || year%400==0) return 1;
	return 0;
}

int checkDate (struct d date){
	if (date.year<0) return 0;
	if (date.month>12 || date.month<1) return 0;
	if (date.month==2){
		if (checkNam_nhuan(date.year)){
			if (date.day>29 || date.day<1) return 0;
		} else {
			if (date.day>28 || date.day<1) return 0;
		}
	} else if (date.month==4 || date.month==6 || date.month==9 || date.month==11){
		if (date.day>30 || date.day<1) return 0;
	} else if (date.month==1 || date.month==3 || date.month==5 || date.month==7 || date.month==8 || date.month==10 || date.month==12){
		if (date.day>31 || date.day<1) return 0;
	}

	return 1;
}

int main(){
	printf("Chuong trinh in thoi diem trong nam\n");

	struct d myDate;
	inputDate(&myDate);
	printDate(myDate);
	checkDate(myDate)?printf("Ngay hop le\n"):printf("Ngay khong hop le\n");
	return 0;
}