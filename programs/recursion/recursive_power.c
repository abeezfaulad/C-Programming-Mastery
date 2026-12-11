/* Recursive integer power. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
long long power(int b, unsigned e) {
    return e ? b * power(b, e - 1) : 1;
}
int main(void) {
    printf("2^12=%lld\n", power(2, 12));
    return 0;
}
