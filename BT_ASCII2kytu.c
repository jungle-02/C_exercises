/* Nhap ma ASCII va tra ve ky tu */

#include <stdio.h>
int main()
{	
 unsigned int x,z;
 printf("Nhap & Xuat du lieu\n");
 printf("Nhap gia tri ASCII bat ky = "); scanf("%d",&x);
 printf("\n Ky tu tra ve : %c ",x);
 unsigned int y=x+5;
 printf("\n Gia tri ASCII ke tiep = %d",y);
 printf("\n Ky tu tra ve : %c ",y);
 printf("\n Nhap gia tri ASCII tiep theo = ");scanf("%d",&z);
 printf("\n Ghep 3 ky tu tren, ta duoc: %c%c%c",x,y,z);
}
