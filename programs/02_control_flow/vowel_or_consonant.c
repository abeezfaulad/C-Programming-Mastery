/* Classify an English alphabetic character. */
#include <ctype.h>
#include <stdio.h>

int main(void) {
    char input;
    int ch;

    printf("Enter an English letter: ");
    if (scanf(" %c", &input) != 1) {
        fputs("No character supplied.\n", stderr);
        return 1;
    }

    ch = tolower((unsigned char)input);
    if (ch < 'a' || ch > 'z') {
        puts("Not an English alphabetic character");
    } else if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
        puts("Vowel");
    } else {
        puts("Consonant");
    }
    return 0;
}
