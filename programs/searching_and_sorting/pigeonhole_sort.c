/* Pigeonhole sort. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {8, 3, 2, 7, 4, 6, 8}, freq[7] = {0}, low = 2;
    for (int i = 0; i < 7; ++i)
        ++freq[a[i] - low];
    int k = 0;
    for (int v = 0; v < 7; ++v)
        while (freq[v]--)
            a[k++] = v + low;
    for (int i = 0; i < 7; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
