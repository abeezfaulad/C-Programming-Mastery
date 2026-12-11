/* Compare strings using pointers. Pointer and memory management example. */
#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
int main(void){const char *a="alpha",*b="alpine";while(*a&&*a==*b){++a;++b;}printf("Comparison=%d\n",(unsigned char)*a-(unsigned char)*b);return 0;}
