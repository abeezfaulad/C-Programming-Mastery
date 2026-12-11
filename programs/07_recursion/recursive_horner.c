/* Recursive Horner polynomial evaluation. Recursive algorithm example. */
#include <stddef.h>
#include <stdio.h>
int horner(const int c[], int n, int x) {
    return n == 0 ? c[0] : x * horner(c, n - 1, x) + c[n];
}
int main(void) {
    int c[] = {2, -3, 4, 1};
    printf("P(2)=%d\n", horner(c, 3, 2));
    return 0;
}
