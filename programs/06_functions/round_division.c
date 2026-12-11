/* Rounded integer division. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
int rounded_div(int a, int b) {
    if (!b)
        return 0;
    double q = (double)a / b;
    return (int)(q + (q >= 0 ? 0.5 : -0.5));
}
int main(void) {
    printf("17/4 rounded=%d\n", rounded_div(17, 4));
    return 0;
}
