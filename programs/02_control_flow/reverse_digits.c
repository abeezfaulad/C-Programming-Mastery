/* Reverse the decimal digits of an integer within int range. */
#include <limits.h>
#include <stdio.h>

int main(void)
{
    int value;
    long long remaining;
    long long reversed = 0;

    printf("Enter an integer: ");
    if (scanf("%d", &value) != 1) {
        fputs("Invalid integer input.\n", stderr);
        return 1;
    }

    remaining = value;
    do {
        reversed = reversed * 10 + remaining % 10;
        remaining /= 10;
    } while (remaining != 0);

    printf("Reversed digits: %lld\n", reversed);
    return 0;
}
