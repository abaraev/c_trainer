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

        int* tmp = realloc(numbers, (n + 1) * sizeof(int));

        if (tmp == NULL) {
            free(tmp);
            return 0;
        };

        numbers = tmp;
        numbers[n] = digit;
        n++;
    };

    if (n < 1) {
        printf("n/a");
        return 0;
    };

    if (n == 1) {
        printf("%d", numbers[0]);
        free(numbers);
        return 0;
    };

    for (int i = 0, j = n - 1; i <= j; i++, j--) {
        if (i == j) {
            printf("%d", numbers[i]);

            break;
        };

        printf("%d %d", numbers[i], numbers[j]);

        if (i + 1 <= j - 1) {
            printf(" ");
        };
    };

    free(numbers);

    return 0;
}