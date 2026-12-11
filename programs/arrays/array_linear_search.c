/* Linear search. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {14, 7, 21, 9, 30, 5}, key = 9, found = -1;
    for (int i = 0; i < 6; ++i)
        if (a[i] == key) {
            found = i;
            break;
        }
    printf("Index=%d\n", found);
    return 0;
}
