/* array rotate right standalone C exercise; ivory_juniper variant. */
#include <stdio.h>

int main(void) {
    int n, a[500];
    scanf("%d", &n);
    if (n < 1 || n > 500)
        return 1;
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    int k = 101 % n;
    for (int i = 0; i < n; i++)
        printf("%d ", a[(i - k + n) % n]);
    return 0;
}
