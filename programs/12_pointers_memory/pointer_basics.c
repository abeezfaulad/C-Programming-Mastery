/* Pointer stores an object's address. C17 example. */
#include <stdio.h>
#include <stddef.h>
int main(void){int value=42;int *p=&value;printf("value=%d through pointer=%d\n",value,*p);return 0;}
