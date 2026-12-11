/* Happy number test. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 19, slow = n, fast = n;
    do {
        unsigned s = 0;
        while (slow) {
            unsigned d = slow % 10;
            s += d * d;
            slow /= 10;
        }
        slow = s;
        for (int j = 0; j < 2; ++j) {
            unsigned t = 0;
            while (fast) {
                unsigned d = fast % 10;
                t += d * d;
                fast /= 10;
            }
            fast = t;
        }
    } while (slow != fast && fast != 1);
    puts(fast == 1 ? "Happy" : "Not happy");
    return 0;
}
