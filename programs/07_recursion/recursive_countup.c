/* Recursive count-up. Recursion practice in C17. */
#include <stdio.h>
#include <stddef.h>
void up(int n){if(n<0)return;if(n)up(n-1);printf("%d ",n);} int main(void){up(10);putchar('\n');return 0;}
