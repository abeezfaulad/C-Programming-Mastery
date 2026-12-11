/* Display a character and its execution-character-set code. */
#include <stdio.h>

int main(void)
{
    char letter = 'A';

    printf("Character: %c\n", letter);
    printf("Code value: %d\n", (unsigned char)letter);
    return 0;
}
