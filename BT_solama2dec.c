/* Chuyen so La Ma sang so thap phan */

#include <stdio.h>

char ROMAN[7] = {'I', 'V', 'X', 'L', 'C', 'D', 'M'};
int DECIMAL[7] = {1, 5, 10, 50, 100, 500, 1000};

int convertRomanToDecimal(char a) {
    for (int i = 0; i < 7; i++) {
        if (a == ROMAN[i]) {
            return DECIMAL[i];
        }
    }
    return 0;
}

int main() {
    printf("Chuong trinh chuyen do so La Ma sang he thap phan\n");
    char s[100];
    int sum = 0;
    printf("Nhap so La Ma: ");fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0'; i++) {
        int current = convertRomanToDecimal(s[i]);
        int next = convertRomanToDecimal(s[i + 1]);
        if (current < next) {
            sum -= current;
        } else {
            sum += current;
        }
    }
    printf("Ket qua chuyen doi: %d\n", sum);
    return 0;
}