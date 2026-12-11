/* matrix multiply standalone C exercise; honest_juniper variant. */
#include <stdio.h>

int main(void) {
    int a[20][20], b[20][20], r, k, c;
    scanf("%d%d%d", &r, &k, &c);
    if (r < 1 || k < 1 || c < 1 || r > 20 || k > 20 || c > 20)
        return 1;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < k; j++)
            scanf("%d", &a[i][j]);
    for (int i = 0; i < k; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &b[i][j]);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int s = 0;
            for (int q = 0; q < k; q++)
                s += a[i][q] * b[q][j];
            printf("%d ", s);
        }
        puts("");
    }
    return 0;
}
