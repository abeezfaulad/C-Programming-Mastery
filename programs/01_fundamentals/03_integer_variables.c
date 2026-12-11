/* Declare, initialize, and display integer variables. */
#include <stdio.h>

int main(void)
{
    int students = 42;
    int completed = 37;

    printf("Students: %d\n", students);
    printf("Completed: %d\n", completed);
    printf("Remaining: %d\n", students - completed);
    return 0;
}
