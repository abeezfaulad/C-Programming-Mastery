/* Recursive countdown. Recursion practice in C17. */
#include <stdio.h>
#include <stddef.h>
void down(int n){if(n<0)return;printf("%d ",n);down(n-1);} int main(void){down(10);putchar('\n');return 0;}
