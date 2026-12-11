/* even digits exercise; variant honest_juniper. */
#include <stdio.h>

int main(void) {
    int n, c = 0;
    scanf("%d", &n);
    if (n < 0)
        n = -n;
    do {
        if ((n % 10) % 2 == 0)
            c++;
        n /= 10;
    } while (n);
    printf("Even digits=%d\n", c);
    return 0;
}
