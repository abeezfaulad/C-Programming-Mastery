/* Show how parentheses make operator precedence explicit. */
#include <stdio.h>

int main(void)
{
    int result_without_parentheses = 2 + 3 * 4;
    int result_with_parentheses = (2 + 3) * 4;

    printf("2 + 3 * 4 = %d\n", result_without_parentheses);
    printf("(2 + 3) * 4 = %d\n", result_with_parentheses);
    return 0;
}
