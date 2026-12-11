/* Convert ASCII text to lowercase. C17 example. */
#include <stdio.h>
#include <stddef.h>
int main(void){char s[]="HELLO, C WORLD!";for(size_t i=0;s[i];++i)if(s[i]>='A'&&s[i]<='Z')s[i]+='a'-'A';puts(s);return 0;}
