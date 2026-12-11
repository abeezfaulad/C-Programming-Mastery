/* Count array inversions. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {2, 4, 1, 3, 5}, n = 5, c = 0;
    for (int i = 0; i < n; ++i)
        for (int j = i + 1; j < n; ++j)
            if (a[i] > a[j])
                ++c;
    printf("Inversions=%d\n", c);
    return 0;
}
