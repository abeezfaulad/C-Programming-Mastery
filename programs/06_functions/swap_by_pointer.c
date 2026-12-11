/* Swap values using pointers. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}
int main(void) {
    int a = 10, b = 25;
    swap(&a, &b);
    printf("a=%d b=%d\n", a, b);
    return 0;
}
