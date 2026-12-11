/* digit product exercise; variant gentle_juniper. */
#include <stdio.h>

int main(void) {
    int n, p = 1;
    scanf("%d", &n);
    if (n < 0)
        n = -n;
    do {
        p *= n % 10;
        n /= 10;
    } while (n);
    printf("Digit product=%d\n", p);
    return 0;
}
