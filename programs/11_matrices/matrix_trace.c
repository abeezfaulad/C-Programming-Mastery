/* Matrix trace. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a[3][3] = {{2, 0, 1}, {3, 4, 5}, {6, 7, 8}}, t = 0;
    for (int i = 0; i < 3; ++i)
        t += a[i][i];
    printf("Trace=%d\n", t);
    return 0;
}
