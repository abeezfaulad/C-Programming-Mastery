/* Bank Account Simulator: account creation, deposits, withdrawals and transaction history. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define DB "bank_accounts.dat"
#define LOG "bank_transactions.txt"
typedef struct {
    unsigned long id;
    char owner[64];
    double balance;
} Account;
static int ask(const char *p, char *b, size_t n) {
    printf("%s", p);
    if (!fgets(b, (int)n, stdin))
        return 0;
    b[strcspn(b, "\n")] = 0;
    return 1;
}
static int load(Account *a) {
    FILE *f = fopen(DB, "rb");
    if (!f)
        return 0;
    int n = 0;
    while (n < 500 && fread(a + n, sizeof *a, 1, f) == 1)
        n++;
    fclose(f);
    return n;
}
static int save(Account *a, int n) {
    FILE *f = fopen(DB, "wb");
    if (!f)
        return 0;
    int ok = fwrite(a, sizeof *a, (size_t)n, f) == (size_t)n;
    return fclose(f) == 0 && ok;
}
static void log_tx(unsigned long id, const char *type, double amount, double balance) {
    FILE *f = fopen(LOG, "a");
    if (f) {
        fprintf(f, "Account %lu | %-9s | %.2f | balance %.2f\n", id, type, amount, balance);
        fclose(f);
    }
}
int main(void) {
    Account a[500];
    int n = load(a), c, k;
    char b[100], *e;
    unsigned long id;
    double amount;
    for (;;) {
        puts("\nBANK ACCOUNTS\n1 Open account\n2 List accounts\n3 Deposit\n4 Withdraw\n5 "
             "Transaction history\n0 Exit");
        if (!ask("Choice: ", b, sizeof b))
            break;
        c = (int)strtol(b, &e, 10);
        if (e == b || *e)
            continue;
        if (!c)
            break;
        if (c == 1) {
            if (n == 500 || !ask("Account number: ", b, sizeof b))
                continue;
            id = strtoul(b, &e, 10);
            if (e == b || *e || !id)
                continue;
            k = 0;
            for (int i = 0; i < n; i++)
                if (a[i].id == id)
                    k = 1;
            if (k) {
                puts("Account exists.");
                continue;
            }
            char owner[64];
            if (!ask("Owner: ", owner, sizeof owner) || !ask("Opening deposit: ", b, sizeof b))
                continue;
            amount = strtod(b, &e);
            if (e == b || *e || amount < 0)
                continue;
            a[n].id = id;
            snprintf(a[n].owner, sizeof a[n].owner, "%s", owner);
            a[n].balance = amount;
            n++;
            puts(save(a, n) ? "Account opened." : "Save failed.");
        } else if (c == 2) {
            for (int i = 0; i < n; i++)
                printf("%lu | %-24s | %.2f\n", a[i].id, a[i].owner, a[i].balance);
        } else if (c == 3 || c == 4) {
            if (!ask("Account number: ", b, sizeof b))
                continue;
            id = strtoul(b, &e, 10);
            if (e == b || *e)
                continue;
            k = -1;
            for (int i = 0; i < n; i++)
                if (a[i].id == id)
                    k = i;
            if (k < 0) {
                puts("Account not found.");
                continue;
            }
            if (!ask("Amount: ", b, sizeof b))
                continue;
            amount = strtod(b, &e);
            if (e == b || *e || amount <= 0)
                continue;
            if (c == 4 && amount > a[k].balance) {
                puts("Insufficient funds.");
                continue;
            }
            a[k].balance += c == 3 ? amount : -amount;
            if (save(a, n)) {
                log_tx(id, c == 3 ? "DEPOSIT" : "WITHDRAW", amount, a[k].balance);
                puts("Transaction complete.");
            } else
                puts("Save failed.");
        } else if (c == 5) {
            FILE *f = fopen(LOG, "r");
            if (!f) {
                puts("No transactions yet.");
                continue;
            }
            char line[200];
            while (fgets(line, sizeof line, f))
                fputs(line, stdout);
            fclose(f);
        } else
            puts("Unknown option.");
    }
    return 0;
}