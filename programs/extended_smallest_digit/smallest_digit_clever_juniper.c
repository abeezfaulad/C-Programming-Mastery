/* smallest digit exercise; variant clever_juniper. */
#include <stdio.h>

int main(void) {
    int n, m = 9;
    scanf("%d", &n);
    if (n < 0)
        n = -n;
    do {
        if (n % 10 < m)
            m = n % 10;
        n /= 10;
    } while (n);
    printf("Smallest digit=%d\n", m);
    return 0;
}
