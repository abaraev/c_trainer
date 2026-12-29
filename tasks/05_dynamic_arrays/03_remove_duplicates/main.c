#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int* numbers = NULL;

    int digit;
    int n = 0;
    while (1) {
        if (scanf("%d", &digit) != 1 || digit < -1) {
            printf("n/a");
            free(numbers);
            return 0;
        };

        if (digit == -1) break;

        int havePair = 0;
        for (int i = 0; i < n; i++) {
            if (numbers[i] == digit) {
                havePair = 1;
                break;
            };
        };

        if (havePair) continue;

        int* tmp = realloc(numbers, (n + 1) * sizeof(*numbers));

        if (tmp == NULL) {
            free(numbers);
            return 0;
        };

        numbers = tmp;
        numbers[n] = digit;
        n++;
    };

    if (n == 0) return 0;

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        };

        printf("%d", numbers[i]);
    };

    free(numbers);
    return 0;
}