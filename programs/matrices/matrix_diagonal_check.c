/* Diagonal matrix check. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a[3][3] = {{2, 0, 0}, {0, 5, 0}, {0, 0, 7}}, ok = 1;
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            if (i != j && a[i][j])
                ok = 0;
    puts(ok ? "Diagonal" : "Not diagonal");
    return 0;
}
