#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int* numbers = NULL;

    int digit;
    int n = 0;
    while (1) {
        if (scanf("%d", &digit) != 1) {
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

    if (n == 0) {
        printf("n/a");
        return 0;
    };


	// 2 указателя, но с одной стороны сдвигаются слева направо
	// до первого вхождения наибольшего или наименьшего числа
    int max = 0;
    int min = 0;
    for (int i = 1; i < n; i++) {
        if (numbers[i] < numbers[min]) {
            min = i;
        }
        if (numbers[i] > numbers[max]) {
            max = i;
        }
    }

	// их индексы запоминаются и потом они просто свапаются
    int swap = numbers[min];
    numbers[min] = numbers[max];
    numbers[max] = swap;

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        };

        printf("%d", numbers[i]);
    };

    free(numbers);

    return 0;
}