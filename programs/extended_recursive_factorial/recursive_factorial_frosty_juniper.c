/* recursive factorial standalone C exercise; frosty_juniper variant. */
#include <stdio.h>
unsigned long long fact(unsigned n) {
    return n < 2 ? 1 : n * fact(n - 1);
}

int main(void) {
    int n;
    scanf("%d", &n);
    if (n < 0 || n > 20)
        return 1;
    printf("Factorial=%llu\n", fact((unsigned)n));
    return 0;
}
