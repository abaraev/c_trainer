#include <stdio.h>

int main(void) {
    int digit;

    int result = 0;
    while (1) {
        if (scanf("%d", &digit) != 1) {
            printf("n/a");

            return 0;
        };

        if (digit == -1) break;

        result ^= digit;
    };

    printf("%d", result);

    return 0;
}