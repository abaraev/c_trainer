#include <stdio.h>

int main(void) {
    int a;
    scanf("%d", &a);

    if (a < 0) {
        printf("-");
        a = -a;
    };

    int digit;
    while (a) {
        digit = a % 10;
        a /= 10;

        printf("%d", digit);
    };

    return 0;
};