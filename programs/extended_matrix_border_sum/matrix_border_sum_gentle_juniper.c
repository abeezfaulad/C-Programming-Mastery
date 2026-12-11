/* matrix border sum standalone C exercise; gentle_juniper variant. */
#include <stdio.h>

int main(void) {
    int r, c, a[30][30], s = 0;
    scanf("%d%d", &r, &c);
    if (r < 1 || c < 1 || r > 30 || c > 30)
        return 1;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
            if (i == 0 || j == 0 || i == r - 1 || j == c - 1)
                s += a[i][j];
        }
    printf("Border sum=%d\n", s);
    return 0;
}
