/* Celsius to Fahrenheit. Standalone C17 example. */
#include <stdio.h>

int main(void) {
    double c = 37.0;
    printf("%.2f C = %.2f F\n", c, c * 9.0 / 5.0 + 32.0);
}
