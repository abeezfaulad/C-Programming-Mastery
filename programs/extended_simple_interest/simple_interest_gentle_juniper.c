/* simple interest exercise; variant gentle_juniper. */
#include <stdio.h>

int main(void) {
    double p, r, t;
    scanf("%lf%lf%lf", &p, &r, &t);
    printf("Interest=%.2f\n", p * r * t / 100.0);
    return 0;
}
