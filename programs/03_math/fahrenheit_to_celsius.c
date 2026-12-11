/* Fahrenheit to Celsius. Standalone C17 example. */
#include <stdio.h>

int main(void) {
    double f = 98.6;
    printf("%.2f F = %.2f C\n", f, (f - 32.0) * 5.0 / 9.0);
}
