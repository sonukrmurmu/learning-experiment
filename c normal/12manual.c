#include <stdio.h>

void convertBase(int n, int base) {
    char digits[] = "0123456789ABCDEF";
    char result[32];
    int i = 0;

    if (n == 0) {
        printf("0");
        return;
    }

    while (n > 0) {
        result[i++] = digits[n % base];
        n /= base;
    }

    for (int j = i - 1; j >= 0; j--) {
        printf("%c", result[j]);
    }
}

int main() {
    int num;
    printf("Enter a non-negative decimal number: ");
    scanf("%d", &num);

    printf("Binary: ");
    convertBase(num, 2);
    printf("\nOctal: ");
    convertBase(num, 8);
    printf("\nHexadecimal: ");
    convertBase(num, 16);
    printf("\n");

    return 0;
}