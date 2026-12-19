#include <stdio.h>
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    printf("Chuong trinh gop 2 danh sach da sap xep\n");

    // Khoi tao 2 day khong giam
    int ls1[] = {1, 4, 5, 7};
    int ls2[] = {2, 3, 9, 10};
    int size1 = sizeof(ls1) / sizeof(ls1[0]);
    int size2 = sizeof(ls2) / sizeof(ls2[0]);
    printf("Danh sach 1: "); printArray(ls1, size1);
    printf("Danh sach 2: "); printArray(ls2, size2);

    int size3 = size1 + size2;
    int ls3[size3];
    int i = 0, j = 0, k = 0;
    while (i < size1 && j < size2) {
        if (ls1[i] < ls2[j]) {
            ls3[k++] = ls1[i++];
        } else {
            ls3[k++] = ls2[j++];
        }
    }
    while (i < size1) {
        ls3[k++] = ls1[i++];
    }   
    while (j < size2) {
        ls3[k++] = ls2[j++];
    }
    printf("Danh sach sau khi gop: "); printArray(ls3, size3);
    return 0;
}