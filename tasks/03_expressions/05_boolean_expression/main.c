#include <stdio.h>

int main(void) {
    int x, y, z;

    if (scanf("%d%d%d", &x, &y, &z) != 3) {
        printf("n/a");

        return 0;
    };

    if ((x != 1 && x != 0) || (y != 1 && y != 0) || (z != 1 && z != 0)) {
        printf("n/a");

        return 0;
    };

    printf("%d", x && (z || y));

    return 0;
}