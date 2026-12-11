/* Lower triangular matrix check. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 0, 0}, {2, 3, 0}, {4, 5, 6}}, ok = 1;
    for (int i = 0; i < 3; ++i)
        for (int j = i + 1; j < 3; ++j)
            if (a[i][j])
                ok = 0;
    puts(ok ? "Lower triangular" : "Not lower triangular");
    return 0;
}
