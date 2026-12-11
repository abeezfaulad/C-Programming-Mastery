/* Traverse a string using a pointer. Pointer and memory management example. */
#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
int main(void){const char *p="pointer traversal";while(*p)putchar(*p++);putchar('\n');return 0;}
