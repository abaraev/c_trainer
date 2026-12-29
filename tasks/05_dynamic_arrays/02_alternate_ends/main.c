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
            printf("n/a");
            free(numbers);
            return 0;
        };

        numbers = tmp;
        numbers[n] = digit;
        n++;
    };

    if (n == 0) {
        printf("n/a");
        return 0;
    };

    int left = 0;
    int right = n - 1;
    int firstDigit = 1;
    while (left <= right) {
        if (!firstDigit) {
            printf(" ");
        };

        printf("%d", numbers[left]);
        if (left != right) {
            printf(" %d", numbers[right]);
        };

        left++;
        right--;
        firstDigit = 0;
    };

    free(numbers);

    return 0;
}