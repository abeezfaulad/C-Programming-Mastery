/* Saddle point search. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    for (int i = 0; i < 3; ++i) {
        int jmin = 0;
        for (int j = 1; j < 3; ++j)
            if (a[i][j] < a[i][jmin])
                jmin = j;
        int maxcol = 1;
        for (int r = 0; r < 3; ++r)
            if (a[r][jmin] > a[i][jmin])
                maxcol = 0;
        if (maxcol)
            printf("Saddle=%d at (%d,%d)\n", a[i][jmin], i, jmin);
    }
    return 0;
}
