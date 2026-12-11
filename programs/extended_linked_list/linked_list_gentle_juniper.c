/* linked list exercise; gentle_juniper variant. */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    struct Node {
        int value;
        struct Node *next;
    };
    struct Node *head = NULL;
    int n, x;
    scanf("%d", &n);
    if (n < 0 || n > 100)
        return 1;
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        struct Node *p = malloc(sizeof *p);
        if (!p)
            return 1;
        p->value = x;
        p->next = head;
        head = p;
    }
    for (struct Node *p = head; p; p = p->next)
        printf("%d ", p->value);
    while (head) {
        struct Node *p = head;
        head = head->next;
        free(p);
    }
    return 0;
}
