/* weekday enum exercise; daring_juniper variant. */
#include <stdio.h>

int main(void) {
    int d;
    scanf("%d", &d);
    const char *n[] = {
        "Invalid", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    if (d < 1 || d > 7)
        return 1;
    puts(n[d]);
    return 0;
}
