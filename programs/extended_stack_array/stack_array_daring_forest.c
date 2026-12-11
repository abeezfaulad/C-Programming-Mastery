/* stack array exercise; daring_forest variant. */
#include <stdio.h>

int main(void) {
    int a[100], top = -1, x;
    for (int i = 0; i < 47; i++) {
        if (scanf("%d", &x) != 1)
            return 1;
        if (top < 99)
            a[++top] = x;
    }
    while (top >= 0)
        printf("%d ", a[top--]);
    return 0;
}
