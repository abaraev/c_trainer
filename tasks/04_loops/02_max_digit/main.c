#include <stdio.h>

int main(void) {
    int a;

    if (scanf("%d", &a) != 1) {
        printf("n/a");

        return 0;
    }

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

    int max = 0;
    int digit;
    while (a) {
        digit = a % 10;
        if (digit > max) max = digit;
        a /= 10;
    };

    printf("%d", max);

    return 0;
}
