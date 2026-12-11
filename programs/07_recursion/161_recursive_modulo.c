/* Modulo by repeated subtraction. Recursive algorithm example. */
#include <stdio.h>
#include <stddef.h>
unsigned mod(unsigned a,unsigned b){return a<b?a:mod(a-b,b);} int main(void){printf("29 %% 6=%u\n",mod(29,6));return 0;}
