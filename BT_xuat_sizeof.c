/* In ra kich thuoc cua cac kieu du lieu trong C */

#include <stdio.h>

int main()
{
int a = 4;
short int b = 3;
char c = 1;
long int d = 1;
float e = 4.5;
printf("%zu\n", sizeof(a));
printf("%zu\n", sizeof(b));
printf("%zu\n", sizeof(c));
printf("%zu\n", sizeof(d));
printf("%zu\n", sizeof(e));
return 0;
}
