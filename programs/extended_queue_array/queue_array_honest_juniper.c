/* Queue traversal exercise; honest_juniper variant. */
#include <stdio.h>
int main(void) {
    int a[100], n;
    if (scanf("%d", &n) != 1 || n < 0 || n > 100)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
