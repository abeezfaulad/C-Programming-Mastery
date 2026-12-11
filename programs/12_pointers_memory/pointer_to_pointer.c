/* Pointer to pointer. C17 example. */
#include <stdio.h>
#include <stddef.h>
int main(void){int value=73,*p=&value,**pp=&p;printf("Dereferenced twice=%d\n",**pp);return 0;}
