/* Pythagorean triples under 30. Standalone C17 exercise. */
#include <stdio.h>
int main(void) {
    for (int a = 1; a <= 30; ++a)
        for (int b = a; b <= 30; ++b)
            for (int c = b; c <= 30; ++c)
                if (a * a + b * b == c * c)
                    printf("(%d,%d,%d)\n", a, b, c);
    return 0;
}
