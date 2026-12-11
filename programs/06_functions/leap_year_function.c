/* Leap year function. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
int leap(int y) {
    return y % 400 == 0 || (y % 4 == 0 && y % 100 != 0);
}
int main(void) {
    int y[] = {1900, 2000, 2024, 2025};
    for (int i = 0; i < 4; ++i)
        printf("%d: %s\n", y[i], leap(y[i]) ? "leap" : "common");
    return 0;
}
