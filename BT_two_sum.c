/* Tim cap so trong mang co tong bang gia tri cho truoc */

#include <stdio.h>

int main () {
    printf("Chuong trinh tim cap so voi tong yeu cau\n");
    int a[] = {2, 3, 4, 1};
    int target = 5;
    unsigned int n = sizeof(a) / sizeof(a[0]);
    printf("Mang de bai: ");
    for (int i = 0; i < n; i++){
        printf("%d ",a[i]);
    }

    printf("\nCap so do la: ");
    for (int i = 0; i < n; i++){
        for (int j = i + 1; j < n; j++){
            if (a[i] + a[j] == target){
                printf("[%d, %d] ", a[i], a[j]);
            }
        }
    } 

    return 0;
}