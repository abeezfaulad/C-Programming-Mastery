/* Recursive array sum. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
int sum(const int a[], size_t n) {
    return n ? a[n - 1] + sum(a, n - 1) : 0;
}
int main(void) {
    int a[] = {3, 1, 4, 1, 5, 9};
    printf("Sum=%d\n", sum(a, 6));
    return 0;
}
