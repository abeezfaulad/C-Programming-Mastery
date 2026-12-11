/* Access structure through pointer. Pointer and memory management example. */
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Point {
    int x, y;
};
int main(void) {
    struct Point p = {4, 9};
    struct Point *q = &p;
    printf("(%d,%d)\n", q->x, q->y);
    return 0;
}
