/* Identity matrix check. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 0, 0}, {0, 1, 0}, {0, 0, 1}}, ok = 1;
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            if (a[i][j] != (i == j))
                ok = 0;
    puts(ok ? "Identity" : "Not identity");
    return 0;
}
