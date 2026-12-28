#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;

    if (scanf("%d", &n) != 1 || n < 1) {
        printf("n/a");

        return 0;
    };

    int* vec1 = malloc(n * sizeof(int));
    int* vec2 = malloc(n * sizeof(int));

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &vec1[i]) != 1) {
            printf("n/a");

            return 0;
        };
    };

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &vec2[i]) != 1) {
            printf("n/a");

            return 0;
        };
    };

    int result = 0;
    for (int i = 0; i < n; i++) {
        result += vec1[i] * vec2[i];
    };

    printf("%d", result);
    free(vec1);
    free(vec2);

    return 0;
}