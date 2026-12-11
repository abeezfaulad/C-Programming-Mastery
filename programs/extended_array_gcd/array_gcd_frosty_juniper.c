/* array gcd standalone C exercise; frosty_juniper variant. */
#include <stdio.h>

int main(void) {
    int n, a[500], g;
    scanf("%d", &n);
    if (n < 1 || n > 500)
        return 1;
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    g = a[0];
    for (int i = 1; i < n; i++) {
        int x = g, y = a[i];
        while (y) {
            int t = y;
            y = x % y;
            x = t;
        }
        g = x;
    }
    printf("GCD=%d\n", g < 0 ? -g : g);
    return 0;
}
