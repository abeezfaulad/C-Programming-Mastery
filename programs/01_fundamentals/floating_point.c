/* Demonstrate floating-point values and formatted output. */
#include <stdio.h>

int main(void)
{
    double length = 12.5;
    double width = 4.0;
    double area = length * width;

    printf("Length: %.2f\n", length);
    printf("Width:  %.2f\n", width);
    printf("Area:   %.2f\n", area);
    return 0;
}
