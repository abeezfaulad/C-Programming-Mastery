/* Determine whether an integer is even or odd. */
#include <stdio.h>

int main(void) {
    int value;

    printf("Enter an integer: ");
    if (scanf("%d", &value) != 1) {
        fputs("Invalid integer input.\n", stderr);
        return 1;
    }

    puts(value % 2 == 0 ? "Even" : "Odd");
    return 0;
}
