/* Tinh can chi theo nam */
#include <stdio.h>

int main () {
	int y;
    printf("Chuong trinh tinh can chi theo nam");
    printf("\n Nhap nam can kiem tra: "); scanf("%d",&y);
    int c=y%10;
    int d=y%12;
    switch (c) {
    	case 0:
    		printf("Nam %d la nam Canh ",y);
    		break;
    	case 1:
    		printf("Nam %d la nam Tan ",y);
    		break;
    	case 2:
    		printf("Nam %d la nam Nham ",y);
    		break;
		case 3:
    		printf("Nam %d la nam Quy ",y);
    		break;
		case 4:
    		printf("Nam %d la nam Giap ",y);
    		break;
    	case 5:
    		printf("Nam %d la nam At ",y);
    		break;
    	case 6:
    		printf("Nam %d la nam Binh ",y);
    		break;
		case 7:
    		printf("Nam %d la nam Dinh ",y);
    		break;	
		case 8:
    		printf("Nam %d la nam Mau ",y);
    		break;
    	case 9:
    		printf("Nam %d la nam Ky ",y);
    		break;
    	default:
    		printf("Loi");
	}
    switch (d) {
    	case 0:
    		printf("Than (Khi)");
    		break;
    	case 1:
    		printf("Dau (Ga)");
    		break;
    	case 2:
    		printf("Tuat (Cho)");
    		break;
		case 3:
    		printf("Hoi (Heo)");
    		break;
		case 4:
    		printf("Ty (Chuot)");
    		break;
    	case 5:
    		printf("Suu (Trau)");
    		break;
    	case 6:
    		printf("Dan (Ho)");
    		break;
		case 7:
    		printf("Mao (Meo)");
    		break;	
		case 8:
    		printf("Thin (Rong)");
    		break;
    	case 9:
    		printf("Ti (Ran)");
    		break;
    	case 10:
    		printf("Ngo (Ngua)");
    		break;
    	case 11:
    		printf("Mui (De)");
    		break;
		default:
		 	printf("Loi ");	
	}
	return 0;
}
