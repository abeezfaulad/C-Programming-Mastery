/* merge arrays standalone C exercise; daring_juniper variant. */
#include <stdio.h>

int main(void) {
    int n, m, a[500], b[500];
    scanf("%d%d", &n, &m);
    if (n < 0 || m < 0 || n + m > 500)
        return 1;
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (int i = 0; i < m; i++)
        scanf("%d", &b[i]);
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    for (int i = 0; i < m; i++)
        printf("%d ", b[i]);
    return 0;
}
