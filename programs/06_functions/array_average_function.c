/* Array average function. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
double average(const int a[], size_t n) {
    long s = 0;
    for (size_t i = 0; i < n; ++i)
        s += a[i];
    return n ? (double)s / n : 0;
}
int main(void) {
    int a[] = {4, 8, 15, 16, 23, 42};
    printf("Average=%.2f\n", average(a, 6));
    return 0;
}
