/* Calculate simple interest using principal, rate, and time. */
#include <stdio.h>

int main(void) {
    double principal = 1000.0;
    double annual_rate_percent = 5.0;
    double years = 2.0;
    double interest = principal * annual_rate_percent * years / 100.0;

    printf("Simple interest: %.2f\n", interest);
    printf("Total amount:    %.2f\n", principal + interest);
    return 0;
}
