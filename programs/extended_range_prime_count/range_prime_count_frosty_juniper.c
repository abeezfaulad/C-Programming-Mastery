/* range prime count standalone C exercise; frosty_juniper variant. */
#include <stdio.h>

int main(void) {
    int lo, hi, c = 0;
    scanf("%d%d", &lo, &hi);
    for (int x = lo; x <= hi; x++) {
        if (x < 2)
            continue;
        int p = 1;
        for (int d = 2; d <= x / d; d++)
            if (x % d == 0) {
                p = 0;
                break;
            }
        c += p;
    }
    printf("Prime count=%d\n", c);
    return 0;
}
