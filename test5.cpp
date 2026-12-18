#include <stdio.h>
int main()
{
int a = 4;
short int b = 3;
char c = 1;
long int d = 1;
float e = 4.5;
printf("%ld\n", sizeof(a));
printf("%ld\n", sizeof(b));
printf("%ld\n", sizeof(c));
printf("%ld\n", sizeof(d));
printf("%ld\n", sizeof(e));
return 0;
}
