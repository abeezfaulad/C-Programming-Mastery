/* Seconds to hours minutes seconds. Standalone C17 example. */
#include <stdio.h>

int main(void) {
    int s = 7384;
    printf("%d:%02d:%02d\n", s / 3600, (s / 60) % 60, s % 60);
}
