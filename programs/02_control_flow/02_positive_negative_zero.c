/* Classify an integer by its sign. */
#include <stdio.h>

int main(void)
{
    int value;

    printf("Enter an integer: ");
    if (scanf("%d", &value) != 1) {
        fputs("Invalid integer input.\n", stderr);
        return 1;
    }

    if (value > 0) {
        puts("Positive");
    } else if (value < 0) {
        puts("Negative");
    } else {
        puts("Zero");
    }
    return 0;
}
