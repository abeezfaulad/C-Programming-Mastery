/* temperature celsius exercise; variant honest_juniper. */
#include <stdio.h>

int main(void) {
    double f;
    scanf("%lf", &f);
    printf("Celsius=%.2f\n", (f - 32.0) * 5.0 / 9.0);
    return 0;
}
