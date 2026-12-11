/* Bytes to KiB and MiB. Standalone C17 example. */
#include <stdio.h>

int main(void) {
    unsigned long long b = 5242880ULL;
    printf("%.2f KiB, %.2f MiB\n", b / 1024.0, b / (1024.0 * 1024.0));
}
