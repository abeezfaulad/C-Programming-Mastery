/* Upper triangular matrix check. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 2, 3}, {0, 4, 5}, {0, 0, 6}}, ok = 1;
    for (int i = 1; i < 3; ++i)
        for (int j = 0; j < i; ++j)
            if (a[i][j])
                ok = 0;
    puts(ok ? "Upper triangular" : "Not upper triangular");
    return 0;
}
