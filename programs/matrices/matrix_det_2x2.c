/* Two by two determinant. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a = 4, b = 7, c = 2, d = 6;
    printf("Determinant=%d\n", a * d - b * c);
    return 0;
}
