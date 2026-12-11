/* largest digit exercise; variant daring_juniper. */
#include <stdio.h>

int main(void) {
    int n, m = 0;
    scanf("%d", &n);
    if (n < 0)
        n = -n;
    do {
        if (n % 10 > m)
            m = n % 10;
        n /= 10;
    } while (n);
    printf("Largest digit=%d\n", m);
    return 0;
}
