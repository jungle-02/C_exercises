/* Khai bao va su dung struct */

#include <stdio.h>
#include <stdint.h>
struct sensor
{
float temp;
float humi;
uint8_t isCO2;
uint8_t isHuman;
};
int main()
{
struct sensor var1; // Cac truong se co gia tri ngau nhien
struct sensor var2 = {17.5, 90.4, 0, 1};
struct sensor var3 = {};
printf("\nGia tri do am sensor 2 = %.4f ", var2.humi);
printf("\nGia tri nhiet do sensor 1 = %.4f ", var1.temp);
printf("\n");
return 0;
}
