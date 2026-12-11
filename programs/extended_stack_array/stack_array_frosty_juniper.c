/* stack array exercise; frosty_juniper variant. */
#include <stdio.h>

int main(void) {
    int a[100], top = -1, x;
    for (int i = 0; i < 71; i++) {
        if (scanf("%d", &x) != 1)
            return 1;
        if (top < 99)
            a[++top] = x;
    }
    while (top >= 0)
        printf("%d ", a[top--]);
    return 0;
}
