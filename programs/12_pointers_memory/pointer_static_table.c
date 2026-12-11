/* Return pointer to static lookup table. Pointer and memory management example. */
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
const char *weekday(unsigned n) {
    static const char *d[] = {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};
    return n < 7 ? d[n] : "Invalid";
}
int main(void) {
    for (unsigned i = 0; i < 7; ++i)
        puts(weekday(i));
    return 0;
}
