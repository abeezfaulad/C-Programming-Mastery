/* Main and secondary diagonal sums. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}}, m = 0, s = 0;
    for (int i = 0; i < 3; ++i) {
        m += a[i][i];
        s += a[i][2 - i];
    }
    printf("Main=%d Secondary=%d\n", m, s);
    return 0;
}
