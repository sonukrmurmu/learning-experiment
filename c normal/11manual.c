#include <stdio.h>
#include <stdlib.h>

int computeGCD(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int computeLCM(int a, int b) {
    if (a == 0 || b == 0) return 0;
    return abs(a / computeGCD(a, b) * b);
}

int main() {
    int num1, num2;
    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    printf("GCD: %d\n", computeGCD(num1, num2));
    printf("LCM: %d\n", computeLCM(num1, num2));
    return 0;
}