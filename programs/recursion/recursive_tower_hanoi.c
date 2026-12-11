/* Tower of Hanoi. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
void hanoi(int n, char a, char b, char c) {
    if (!n)
        return;
    hanoi(n - 1, a, c, b);
    printf("Move %d: %c -> %c\n", n, a, c);
    hanoi(n - 1, b, a, c);
}
int main(void) {
    hanoi(4, 'A', 'B', 'C');
    return 0;
}
