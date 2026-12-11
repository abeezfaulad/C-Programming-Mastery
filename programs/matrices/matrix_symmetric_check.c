/* Symmetric matrix check. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 2, 3}, {2, 5, 6}, {3, 6, 9}}, ok = 1;
    for (int i = 0; i < 3; ++i)
        for (int j = i + 1; j < 3; ++j)
            if (a[i][j] != a[j][i])
                ok = 0;
    puts(ok ? "Symmetric" : "Not symmetric");
    return 0;
}
