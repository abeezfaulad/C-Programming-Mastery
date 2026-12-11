/* Minutes to hours and minutes. Standalone C17 example. */
#include <stdio.h>

int main(void) {
    int m = 367;
    printf("%d hours %d minutes\n", m / 60, m % 60);
}
