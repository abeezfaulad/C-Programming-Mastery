/* Quiz Engine: timed-independent multiple-choice quiz, scoring and review. */
#include <stdio.h>
#include <string.h>
typedef struct {
    const char *q;
    const char *option[4];
    char answer;
    const char *explain;
} Question;
int main(void) {
    const Question bank[] = {{"Which header declares printf?",
                              {"<stdio.h>", "<stdlib.h>", "<string.h>", "<math.h>"},
                              'A',
                              "stdio.h provides standard input/output functions."},
                             {"What is the result of 7 / 2 in integer arithmetic?",
                              {"2.5", "3", "3.5", "2"},
                              'D',
                              "Integer division discards the fractional part."},
                             {"Which operator gets an object's address?",
                              {"*", "&", "%", "->"},
                              'B',
                              "The unary & operator obtains an address."},
                             {"Which loop checks its condition before its first iteration?",
                              {"do-while", "while", "both always execute", "none"},
                              'B',
                              "A while loop may execute zero times."},
                             {"Which function allocates dynamic memory?",
                              {"malloc", "printf", "strlen", "fopen"},
                              'A',
                              "malloc allocates a requested number of bytes."},
                             {"Array indexing in C starts at?",
                              {"-1", "1", "0", "depends on compiler"},
                              'C',
                              "The first element is at index zero."},
                             {"Which value indicates a typical successful main return?",
                              {"-1", "1", "0", "NULL"},
                              'C',
                              "Returning zero conventionally indicates success."},
                             {"Which format specifier prints an int?",
                              {"%f", "%c", "%d", "%s"},
                              'C',
                              "The %d conversion specifier prints an int."}};
    const int count = (int)(sizeof bank / sizeof bank[0]);
    char answer[32];
    int score = 0;
    puts("=== C PROGRAMMING QUIZ ===");
    for (int i = 0; i < count; i++) {
        printf("\nQ%d. %s\n", i + 1, bank[i].q);
        for (int j = 0; j < 4; j++)
            printf("%c) %s\n", 'A' + j, bank[i].option[j]);
        printf("Your answer: ");
        if (!fgets(answer, sizeof answer, stdin))
            return 1;
        char c = answer[0];
        if (c >= 'a' && c <= 'z')
            c = (char)(c - 'a' + 'A');
        if (c == bank[i].answer) {
            puts("Correct!");
            score++;
        } else
            printf("Incorrect. Correct answer: %c. %s\n", bank[i].answer, bank[i].explain);
    }
    printf("\nFinal score: %d/%d (%.1f%%)\n", score, count, 100.0 * score / count);
    return 0;
}