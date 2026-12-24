#include <math.h>
#include <stdio.h>

int main(void) {
    double R;
    if (scanf("%lf", &R) != 1 || R < 0) {
        printf("n/a");

        return 0;
    };

    double V = (4.0 / 3.0) * M_PI * pow(R, 3);
    double m = 21500.0 * V;

    printf("%.0lf", round(m));

    return 0;
}
