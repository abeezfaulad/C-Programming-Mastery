/* Count digits function. Reusable function example. */
#include <stdio.h>
#include <stddef.h>
unsigned digits(unsigned n){unsigned c=0;do{++c;n/=10;}while(n);return c;} int main(void){printf("Digits=%u\n",digits(100000));return 0;}
