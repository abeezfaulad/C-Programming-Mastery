/* Tiered electricity bill estimate. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    double units = 185, bill = 0;
    double first = units < 100 ? units : 100;
    bill += first * 1.5;
    if (units > 100) {
        double next = units - 100;
        if (next > 100)
            next = 100;
        bill += next * 2.5;
    }
    if (units > 200)
        bill += (units - 200) * 4.0;
    printf("Bill = %.2f\n", bill);
    return 0;
}
