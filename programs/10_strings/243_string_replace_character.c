/* Replace every matching character. String processing in C17. */
#include <stdio.h>
#include <stddef.h>
int main(void){char s[]="banana";for(size_t i=0;s[i];++i)if(s[i]=='a')s[i]='o';puts(s);return 0;}
