/* Manhattan distance function. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
int absval(int x) {
    return x < 0 ? -x : x;
}
int distance(int x1, int y1, int x2, int y2) {
    return absval(x1 - x2) + absval(y1 - y2);
}
int main(void) {
    printf("Distance=%d\n", distance(2, 3, 9, 8));
    return 0;
}
