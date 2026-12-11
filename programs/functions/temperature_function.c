/* Temperature conversion function. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
double to_fahrenheit(double c) {
    return c * 9.0 / 5.0 + 32.0;
}
int main(void) {
    for (int c = 0; c <= 100; c += 20)
        printf("%d C = %.1f F\n", c, to_fahrenheit(c));
    return 0;
}
