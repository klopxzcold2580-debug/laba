#include <stdio.h>
#include <math.h>

int main() {
    double x, y;
    double hx = 1.5, hy = 0.7;
    double U;
    printf("   x      y       U\n");
    for (x = 1.0; x <= 4.0; x += hx) {
        for (y = 1.0; y <= 3.0; y += hy) {
            if (x / y < 1.0) {
                U = 2 * x + 3 * sqrt(sqrt(y)) - exp(5 * x);
            }
            else {
                double v1 = tan(exp(3) * log10(x * y));
                double niz = cos(x) - pow(y, 2);
                if (niz == 0) {
                    printf("Функция не существует\n");
                }
                else {
                    double v2 = 1 / cbrt(niz);
                    U = fmax(v1, v2);
                }
            }
            printf(" %.2f  %.2f  %.6f\n", x, y, U);
        }
    }
    return 0;
}