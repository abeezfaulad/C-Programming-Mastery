/* Print multiples of a chosen divisor. Learning variant: honest_comet.
 * Build: cc -std=c11 -Wall -Wextra -pedantic multiples_honest_comet.c -o program
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Upper limit: ");
    if (scanf("%d", &n) != 1 || n < 1)
        return 1;
    for (int x = 1; x <= n; x++)
        if (x % 84 == 0)
            printf("%d ", x);
    return 0;
}
