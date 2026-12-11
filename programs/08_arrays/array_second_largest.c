/* Second distinct largest array value. Array processing example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {8, 3, 12, 12, 5, 10}, m1 = -2147483647, m2 = -2147483647;
    for (size_t i = 0; i < 6; ++i) {
        if (a[i] > m1) {
            m2 = m1;
            m1 = a[i];
        } else if (a[i] < m1 && a[i] > m2)
            m2 = a[i];
    }
    printf("Second largest=%d\n", m2);
    return 0;
}
