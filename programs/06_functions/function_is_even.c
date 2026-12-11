/* Even predicate function. Standalone C17 exercise. */
#include <stdio.h>
int is_even(int n) {
    return n % 2 == 0;
}
int main(void) {
    for (int n = 1; n <= 10; ++n)
        printf("%d:%s\n", n, is_even(n) ? "even" : "odd");
    return 0;
}
