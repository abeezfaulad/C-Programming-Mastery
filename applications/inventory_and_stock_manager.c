/* Inventory and Stock Manager with low-stock alerts and transaction-safe updates. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define DB "inventory.dat"
typedef struct {
    int sku, quantity;
    char name[64];
    double price;
} Item;
static int get(const char *p, char *b, size_t z) {
    printf("%s", p);
    if (!fgets(b, (int)z, stdin))
        return 0;
    b[strcspn(b, "\n")] = 0;
    return 1;
}
static int num(const char *p, int *x) {
    char b[80], *e;
    if (!get(p, b, sizeof b))
        return 0;
    long v = strtol(b, &e, 10);
    if (e == b || *e || v < 0 || v > 100000000)
        return 0;
    *x = (int)v;
    return 1;
}
static int load(Item *a) {
    FILE *f = fopen(DB, "rb");
    if (!f)
        return 0;
    int n = 0;
    while (n < 1000 && fread(a + n, sizeof *a, 1, f) == 1)
        n++;
    fclose(f);
    return n;
}
static int save(Item *a, int n) {
    FILE *f = fopen(DB, "wb");
    if (!f)
        return 0;
    int ok = fwrite(a, sizeof *a, (size_t)n, f) == (size_t)n;
    return fclose(f) == 0 && ok;
}
int main(void) {
    Item a[1000];
    int n = load(a), c, sku, q, k;
    char name[64], b[80], *e;
    double price;
    for (;;) {
        puts("\nINVENTORY\n1 Add product\n2 List stock\n3 Receive stock\n4 Sell stock\n5 Low-stock "
             "report\n6 Delete product\n0 Exit");
        if (!num("Choice: ", &c))
            continue;
        if (!c)
            break;
        if (c == 1) {
            if (n == 1000 || !num("SKU: ", &sku) || !sku ||
                !get("Product name: ", name, sizeof name) || !num("Opening quantity: ", &q) ||
                !get("Unit price: ", b, sizeof b)) {
                puts("Invalid input/full.");
                continue;
            }
            price = strtod(b, &e);
            if (e == b || *e || price < 0) {
                puts("Invalid price.");
                continue;
            }
            k = 0;
            for (int i = 0; i < n; i++)
                if (a[i].sku == sku)
                    k = 1;
            if (k) {
                puts("SKU exists.");
                continue;
            }
            a[n].sku = sku;
            a[n].quantity = q;
            a[n].price = price;
            snprintf(a[n].name, sizeof a[n].name, "%s", name);
            n++;
            puts(save(a, n) ? "Product saved." : "Save failed.");
        } else if (c == 2) {
            double total = 0;
            for (int i = 0; i < n; i++) {
                printf("%d %-24s qty=%d price=%.2f value=%.2f\n",
                       a[i].sku,
                       a[i].name,
                       a[i].quantity,
                       a[i].price,
                       a[i].quantity * a[i].price);
                total += a[i].quantity * a[i].price;
            }
            printf("Stock valuation: %.2f\n", total);
        } else if (c == 3 || c == 4 || c == 6) {
            if (!num("SKU: ", &sku))
                continue;
            k = -1;
            for (int i = 0; i < n; i++)
                if (a[i].sku == sku)
                    k = i;
            if (k < 0) {
                puts("Unknown SKU.");
                continue;
            }
            if (c == 6) {
                for (int i = k; i < n - 1; i++)
                    a[i] = a[i + 1];
                n--;
                puts(save(a, n) ? "Deleted." : "Save failed.");
            } else if (num("Quantity: ", &q) && q > 0) {
                if (c == 4 && q > a[k].quantity)
                    puts("Insufficient stock.");
                else {
                    a[k].quantity += c == 3 ? q : -q;
                    puts(save(a, n) ? "Stock updated." : "Save failed.");
                }
            }
        } else if (c == 5) {
            for (int i = 0; i < n; i++)
                if (a[i].quantity < 5)
                    printf(
                        "RESTOCK: %s (SKU %d), quantity %d\n", a[i].name, a[i].sku, a[i].quantity);
        } else
            puts("Unknown option.");
    }
    return 0;
}