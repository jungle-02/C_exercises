/* Ve tam giac Pascal */

#include <stdio.h>
float giaithua(int n)
{
    if (n == 0 || n == 1)
        return 1;
    else
        return n * giaithua(n - 1);
}
float tohop(int n, int r)
{
    return giaithua(n) / (giaithua(r) * giaithua(n - r));
}
void xuatmang(int n)
{
    for (int i = 0; i < n; i++) {
    	for (int j = 1; j<n-i; j++){
        	printf("   ");
		} 
        for (int j = 0; j<=i; j++){
        	printf("%6.0f", tohop(i, j));
		} 
		printf("\n");      
    }
}

int main()
{
    int n;
	printf("Ve tam giac Pascal cap n\n");
	do {
	 	printf("Nhap n (n >= 0): ");
    	scanf("%d", &n);
	} while (n<0);
    printf("Tam giac Pascal cap %d:\n", n);
    xuatmang(n);
    return 0;
}
