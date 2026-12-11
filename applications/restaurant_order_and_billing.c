#include <stdio.h>
#include <stdlib.h>

typedef struct {
    const char *name;
    double price;
} MenuItem;
static const MenuItem menu[] = {{"Veg sandwich", 90.0},
                                {"Paneer wrap", 130.0},
                                {"Pasta", 160.0},
                                {"Fresh lime", 50.0},
                                {"Coffee", 60.0}};
static int read_int(const char *prompt, int low, int high) {
    char line[64], *end;
    long n;
    for (;;) {
        printf("%s", prompt);
        if (!fgets(line, sizeof line, stdin))
            exit(EXIT_FAILURE);
        n = strtol(line, &end, 10);
        if (end != line && (*end == '\n' || *end == '\0') && n >= low && n <= high)
            return (int)n;
        puts("Invalid choice or quantity.");
    }
}
int main(void) {
    int qty[5] = {0}, i, choice, count;
    double subtotal = 0.0, tax, total;
    do {
        puts("\n=== RESTAURANT ORDERING ===");
        for (i = 0; i < 5; ++i)
            printf("%d. %-18s Rs. %.2f\n", i + 1, menu[i].name, menu[i].price);
        puts("6. Checkout\n0. Cancel order");
        choice = read_int("Choose: ", 0, 6);
        if (choice >= 1 && choice <= 5) {
            count = read_int("Quantity (1-20): ", 1, 20);
            qty[choice - 1] += count;
        }
    } while (choice != 0 && choice != 6);
    if (choice == 0) {
        puts("Order cancelled.");
        return 0;
    }
    puts("\n========== CUSTOMER BILL ==========");
    for (i = 0; i < 5; ++i)
        if (qty[i]) {
            double line = qty[i] * menu[i].price;
            printf("%-18s x %2d  Rs. %8.2f\n", menu[i].name, qty[i], line);
            subtotal += line;
        }
    tax = subtotal * 0.05;
    total = subtotal + tax;
    printf("-----------------------------------\nSubtotal: Rs. %.2f\nTax (5%%): Rs. %.2f\nTOTAL:   "
           " Rs. %.2f\n",
           subtotal,
           tax,
           total);
    return 0;
}
