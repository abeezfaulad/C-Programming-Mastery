/* Prime numbers up to 100. Standalone C17 exercise. */
#include <stdio.h>
int main(void) {
    for (int n = 2; n <= 100; ++n) {
        int p = 1;
        for (int d = 2; d <= n / d; ++d)
            if (n % d == 0) {
                p = 0;
                break;
            }
        if (p)
            printf("%d ", n);
    }
    return 0;
}
