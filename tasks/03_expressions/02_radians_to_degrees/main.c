#include <math.h>
#include <stdio.h>

int main(void) {
    float r;

    if (scanf("%f", &r) != 1) {
        printf("n/a");

        return 0;
    };

    float deg = round(r * 57.29);

    printf("%.0f", deg);

    return 0;
}