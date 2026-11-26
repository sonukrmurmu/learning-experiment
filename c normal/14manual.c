#include <stdio.h>

int main() {
    int num, pos = 0, neg = 0, zero = 0;
    const int SENTINEL = -999;

    printf("Enter integers (enter %d to stop):\n", SENTINEL);
    while (1) {
        scanf("%d", &num);
        if (num == SENTINEL) break;

        if (num > 0) pos++;
        else if (num < 0) neg++;
        else zero++;
    }

    printf("Positive count: %d\n", pos);
    printf("Negative count: %d\n", neg);
    printf("Zero count: %d\n", zero);

    return 0;
}