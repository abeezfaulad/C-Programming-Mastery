/* Print the multiplication table for an integer. */
#include <stdio.h>

int main(void)
{
    int value;

    printf("Enter an integer: ");
    if (scanf("%d", &value) != 1) {
        fputs("Invalid integer input.\n", stderr);
        return 1;
    }

    for (int i = 1; i <= 10; ++i) {
        printf("%d x %d = %d\n", value, i, value * i);
    }
    return 0;
}
