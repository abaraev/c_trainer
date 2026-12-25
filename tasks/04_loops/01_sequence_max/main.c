#include <stdio.h>

int main(void) {
    int num;

    int result = -1;
    while (1) {
        scanf("%d", &num);

        if (num == -1) break;

        if (num > result) {
            result = num;
        };
    };

    printf("%d", result);

    return 0;
}