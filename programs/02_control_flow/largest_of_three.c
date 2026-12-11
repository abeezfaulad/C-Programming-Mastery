/* Find the largest of three integers. */
#include <stdio.h>

int main(void) {
    int a, b, c;

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        fputs("Expected three integers.\n", stderr);
        return 1;
    }

    if (a >= b && a >= c) {
        printf("Largest: %d\n", a);
    } else if (b >= c) {
        printf("Largest: %d\n", b);
    } else {
        printf("Largest: %d\n", c);
    }
    return 0;
}
