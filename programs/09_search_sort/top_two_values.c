/* Find two largest values. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {4, 18, 9, 25, 12, 21}, first = -2147483647, second = -2147483647;
    for (int i = 0; i < 6; ++i)
        if (a[i] > first) {
            second = first;
            first = a[i];
        } else if (a[i] > second)
            second = a[i];
    printf("Largest=%d second=%d\n", first, second);
    return 0;
}
