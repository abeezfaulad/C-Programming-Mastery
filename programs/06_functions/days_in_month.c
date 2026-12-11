/* Days in month function. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
int days(int m, int y) {
    static const int d[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m < 1 || m > 12)
        return 0;
    return d[m - 1] + (m == 2 && (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)));
}
int main(void) {
    for (int m = 1; m <= 12; ++m)
        printf("%d ", days(m, 2024));
    putchar('\n');
    return 0;
}
