/* Print multiples of a chosen divisor. Learning variant: ivory_harbor.
 * Build: cc -std=c11 -Wall -Wextra -pedantic multiples_ivory_harbor.c -o program
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Upper limit: ");
    if (scanf("%d", &n) != 1 || n < 1)
        return 1;
    for (int x = 1; x <= n; x++)
        if (x % 99 == 0)
            printf("%d ", x);
    return 0;
}
