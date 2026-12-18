#include <math.h>
#include <stdio.h>
#include <conio.h>
void sapxep(int n,int m, int a[10][10]){
		int *max,temp; 
		for (int i=0; i < n; i++){
			max = &a[i][0];
			for (int j=1; j < m; j++ ) if (a[i][j] > *max) max = &a[i][j];
			temp=a[i][i];
			a[i][i]=*max;
			*max=temp;
		}
}
int main(){
	int n,m,a[10][10];
	printf("Moi ban nhap so hang cho ma tran: ");
	scanf("%d", &n);
	printf("Moi ban nhap so cot cho ma tran: ");
	scanf("%d", &m);
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++) scanf ("%d", &a[i][j]);
		}
	printf("Ma tran truoc khi sap xep la:\n");
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++) printf ("%3d", a[i][j]);
		printf("\n");	
	}
	sapxep(n,m,a);
	printf("Ma tran sau khi sap xep la:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) 
            printf("%3d", a[i][j]);
        printf("\n");
    }
    return 0;
}

