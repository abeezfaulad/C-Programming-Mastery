/* union storage exercise; eager_juniper variant. */
#include <stdio.h>

int main(void) {
    union Value {
        int i;
        float f;
        char text[16];
    };
    union Value v;
    v.i = 61;
    printf("Stored integer=%d; size=%zu bytes\n", v.i, sizeof v);
    return 0;
}
