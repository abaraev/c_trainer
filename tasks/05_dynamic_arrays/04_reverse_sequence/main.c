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

    for (int i = n - 1; 0 <= i; i--) {
        if (i < n - 1) {
            printf(" ");
        };

        printf("%d", numbers[i]);
    };

    free(numbers);
    return 0;
}