/* Print multiples of a chosen divisor. Learning variant: honest_ember.
 * Build: cc -std=c11 -Wall -Wextra -pedantic multiples_honest_ember.c -o program
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Upper limit: ");
    if (scanf("%d", &n) != 1 || n < 1)
        return 1;
    for (int x = 1; x <= n; x++)
        if (x % 86 == 0)
            printf("%d ", x);
    return 0;
}
