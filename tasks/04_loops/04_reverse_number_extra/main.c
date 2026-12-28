#include <stdio.h>

int main(void) {
    int a;

    if (scanf("%d", &a) != 1) {
        printf("n/a");

        return 0;
    };

    int digit;
    int result = 0;
    while (a) {
        digit = a % 10;
        a /= 10;
        result = result * 10 + digit;
    };

    printf("%d", result);

    return 0;
}