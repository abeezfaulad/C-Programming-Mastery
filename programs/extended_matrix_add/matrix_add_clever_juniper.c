/* matrix add standalone C exercise; clever_juniper variant. */
#include <stdio.h>

int main(void) {
    int r, c, a[30][30], b[30][30];
    scanf("%d%d", &r, &c);
    if (r < 1 || c < 1 || r > 30 || c > 30)
        return 1;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &b[i][j]);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            printf("%d ", a[i][j] + b[i][j]);
        puts("");
    }
    return 0;
}
