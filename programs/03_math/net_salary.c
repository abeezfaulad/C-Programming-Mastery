/* Net salary after deductions. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    double basic = 30000, allowance = 4500, deduction = 2200;
    printf("Net salary = %.2f\n", basic + allowance - deduction);
    return 0;
}
