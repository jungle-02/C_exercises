#include <stdio.h>
void nhapmang(int a[],int n){
    for (int i=0;i<n;i++){
        printf("a[%d] = ",i);scanf("%d",&a[i]);
    }

}
void xuatmang(int a[],int n){
    for (int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}
void swap(int *x,int *y){
    int temp= *x;
    *x=*y;
    *y=temp;
}
void up(int a[], int n){
    for(int i = 0; i < n-1; i++){
        int swapped = 0; // Dung som neu khong con swap
        for(int j = 0; j < n-1-i; j++){
            if (a[j]>a[j+1]) {
                swap (&a[j],&a[j+1]);
                swapped = 1;
            }
        }
        if (!swapped) break;
    }
}

int main(){
    int a[100],n;
    printf("Chuong trinh sap xep tang dan\n");
    do{
        printf("Nhap so phan tu (n>0): n = ");scanf("%d",&n);
    } while (n<=0);
    nhapmang(a,n);
    printf("Day chua sap xep: "); xuatmang(a,n);
    up(a,n);
    printf("\nDay tang dan: "); xuatmang(a,n);
    printf("\n");
    return 0;
}