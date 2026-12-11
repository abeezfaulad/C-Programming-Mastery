/* Boyer-Moore majority candidate. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {2, 2, 1, 2, 3, 2, 2}, candidate = 0, count = 0;
    for (int i = 0; i < 7; ++i) {
        if (!count)
            candidate = a[i];
        count += a[i] == candidate ? 1 : -1;
    }
    count = 0;
    for (int i = 0; i < 7; ++i)
        if (a[i] == candidate)
            ++count;
    printf("Candidate=%d majority=%s\n", candidate, count > 3 ? "yes" : "no");
    return 0;
}
