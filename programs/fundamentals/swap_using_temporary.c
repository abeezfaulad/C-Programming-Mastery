/* Swap two integers using a temporary variable. */
#include <stdio.h>

int main(void) {
    int first = 12;
    int second = 35;
    int temporary = first;

    first = second;
    second = temporary;

    printf("first = %d, second = %d\n", first, second);
    return 0;
}
