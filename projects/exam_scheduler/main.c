#include "exam_scheduler.h"
#include <stdio.h>
int main(void) {
    exam_scheduler_record items[EXAM_SCHEDULER_H_LIMIT] = {{0}};
    size_t count = 0;
    int choice = 0;
    puts("Examination Scheduler");
    do {
        puts("\n1 Add entry  2 List entries  3 Active total  0 Exit");
        printf("Choice: ");
        if (scanf("%d", &choice) != 1) {
            puts("Invalid input.");
            return 1;
        }
        if (choice == 1) {
            int id;
            char name[EXAM_SCHEDULER_H_TEXT];
            double metric;
            printf("ID: ");
            if (scanf("%d", &id) != 1)
                return 1;
            printf("Name (single word): ");
            if (scanf("%63s", name) != 1)
                return 1;
            printf("Numeric value: ");
            if (scanf("%lf", &metric) != 1)
                return 1;
            puts(exam_scheduler_add(items, &count, id, name, metric)
                     ? "Added."
                     : "Rejected: invalid or duplicate entry.");
        } else if (choice == 2)
            exam_scheduler_list(items, count);
        else if (choice == 3)
            printf("Active total: %.2f\n", exam_scheduler_sum(items, count));
        else if (choice != 0)
            puts("Unknown option.");
    } while (choice != 0);
    return 0;
}
