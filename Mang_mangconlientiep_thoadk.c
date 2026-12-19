/* Tim cac mang con lien tiep thoa dieu kien */

#include <stdio.h>

int a[100],a1[100];
int n,n1;

void nhapmang(int a[], int* n) {
	do{
		printf("Nhap so luong phan tu: "); scanf("%d", n);
	} while ((*n)<=0);

	for (int i=0; i<*n; i++) {
		printf("a[%d] = ", i); scanf("%d", &a[i]);
	}
}

void xuatmang(int a[], int n) {
	for (int i=0; i<n; i++){
		printf("%d ",a[i]);
	}
	printf("\n");
}


void mangcon_khonggiam(int a[], int n, int a1[], int* n1) {    
	int left = 0;
	int right = 0;

    int max_len = 1;

	int left_index_array[100]; // Mang luu vi tri left cua cac mang con dai nhat
	int so_mang = 0;

	// Day dang tang, gap diem giam -> left nhay len vi tri right
    for (; right < n; ++right) {
        if (a[right] < a[right - 1]) {
            left = right;
        }

        int len = right - left + 1;

        if (len > max_len) {
            max_len = len;

			// Tim duoc mang dai hon, reset so_mang ve 1 va luu left_index_array[0] = left
            so_mang = 1;
            left_index_array[0] = left;

        } else if (len == max_len) {
			// Tim duoc mang dai bang max_len, tang so_mang len 1 va luu left_index_array[so_mang] = left
			left_index_array[so_mang++] = left;
        }
    }

    for (int i = 0; i < so_mang; i++) {
		printf("Mang con thoa dieu kien: ");
        for (int j = 0; j < max_len; j++) {
			a1[j] = a[left_index_array[i] + j];
		}
		*n1 = max_len;
		xuatmang(a1, *n1);
    }
}

void mangcon_ngan_target_up(int a[], int n, int a1[], int* n1, int target) {    
	int left = 0;
	int right = 0;

    int min_len = n;

	int left_index_array[100];
	int so_mang = 0;

	int total = 0;
    for (; right < n; right++) {
		// Cho right nhay den khi thoa dieu kien
        total += a[right];   
		// Den khi dat dieu khien, tang left den khi khong thoa thi luu left; tiep tuc vong lap
		while (total >= target) {
			int len = right - left + 1;

        	if (len < min_len) {
            min_len = len;
            so_mang = 1;
            left_index_array[0] = left;
        	} else if (len == min_len) {
			left_index_array[so_mang++] = left;
        	}

			total -= a[left];
			left++;			
		}	  
    }

    for (int i = 0; i < so_mang; i++) {
		printf("Mang con thoa dieu kien: ");
        for (int j = 0; j < min_len; j++) {
			a1[j] = a[left_index_array[i] + j];
		}
		*n1 = min_len;
		xuatmang(a1, *n1);
    }
}

void mangcon_dai_target_down(int a[], int n, int a1[], int* n1, int target) {    
	int left = 0;
	int right = 0;

    int max_len = 1;

	int left_index_array[100];
	int so_mang = 0;

	int total = 0;

	// Cho right nhay den khi khong thoa dieu kien
    for (; right < n; right++) {
		total += a[right];

		// Luu lai left moi khi thoa dieu kien
		if (total <= target) {
			int len = right - left + 1;

			if (len > max_len) {
			max_len = len;
			so_mang = 1;
			left_index_array[0] = left;
			} else if (len == max_len) {
			left_index_array[so_mang++] = left;
			}
		}

		// Khi khong thoa dieu kien, tang left den khi thoa dieu kien
		while (total > target) {
		total -= a[left];	
		left++;
		}
	} 
		
	for (int i = 0; i < so_mang; i++) {
	printf("Mang con thoa dieu kien: ");
	for (int j = 0; j < max_len; j++) {
		a1[j] = a[left_index_array[i] + j];
	}
	*n1 = max_len;
	xuatmang(a1, *n1);
    }
}

int main () {
	printf("Chuong trinh xuat mang con lien tiep\n");
	printf("Nhap mang \n");
	nhapmang(a, &n);
	printf("Mang da nhap: "); xuatmang(a, n);
	
	// Tim mang con lien tiep khong giam
	printf("Mang con lien tiep khong giam\n");
	mangcon_khonggiam(a, n, a1, &n1); 

	// Tim mang con lien tiep ngan nhat co tong >= target
	int target1;
	printf("Nhap target1: "); scanf("%d", &target1);
	printf("Mang con lien tiep ngan nhat co tong >= %d\n", target1);
    mangcon_ngan_target_up(a, n, a1, &n1, target1);

	// Tim mang con lien tiep dai nhat co tong <= target
	int target2;
	printf("Nhap target2: "); scanf("%d", &target2);
	printf("Mang con lien tiep dai nhat co tong <= %d\n", target2);
    mangcon_dai_target_down(a, n, a1, &n1, target2);

	return 0;
}