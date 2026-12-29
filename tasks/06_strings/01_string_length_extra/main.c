#include <stdio.h>

int main(void) {
    int c;
    int len = 0;

    while ((c = getchar()) != EOF && c != '\n') {
        len++;
    };

    printf("%d", len);

    return 0;
}