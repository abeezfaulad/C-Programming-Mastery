/* Recursive array maximum. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
int maxval(const int a[], size_t n) {
    if (n == 1)
        return a[0];
    int m = maxval(a, n - 1);
    return a[n - 1] > m ? a[n - 1] : m;
}
int main(void) {
    int a[] = {3, 18, 7, 25, 11};
    printf("Maximum=%d\n", maxval(a, 5));
    return 0;
}
