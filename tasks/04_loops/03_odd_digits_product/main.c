#include <stdio.h>

int main(void) {
    int a;

    if (scanf("%d", &a) != 1) {
        printf("n/a");

        return 0;
    };

    int c;
    while ((c = getchar()) != EOF) {
        if (c != ' ' && c != '\t' && c != '\r' && c != '\n') {
            printf("n/a");
            return 0;
        }
    }

    if (a < 0) {
        a = -a;
    };

    int product = -1;
    int digit;
    while (a) {
        digit = a % 10;
        a /= 10;

        if (digit % 2 != 0) {
            if (product == -1) {
                product = digit;
            } else {
                product *= digit;
            }
        };
    };

    if (product == -1) {
        printf("0");
    } else {
        printf("%d", product);
    }

    return 0;
}