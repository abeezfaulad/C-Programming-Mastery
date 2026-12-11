/* Apply the Gregorian leap-year rule. */
#include <stdio.h>

int main(void)
{
    int year;

    printf("Enter a year: ");
    if (scanf("%d", &year) != 1 || year <= 0) {
        fputs("Enter a positive year.\n", stderr);
        return 1;
    }

    if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
        puts("Leap year");
    } else {
        puts("Not a leap year");
    }
    return 0;
}
