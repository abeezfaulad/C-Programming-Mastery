/* queue array exercise; daring_juniper variant. */
#include <stdio.h>

int main(void) {
    int a[100], n;
    scanf("%d", &n);
    if (n < 0 || n > 100)
        return 1;
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
