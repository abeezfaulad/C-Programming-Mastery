/* Percentage calculation. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    double part = 37, total = 50;
    printf("Percentage = %.2f%%\n", 100 * part / total);
    return 0;
}
