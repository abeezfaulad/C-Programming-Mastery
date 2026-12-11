#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TEAMS 16
typedef struct {
    char name[48];
    int played, won, drawn, lost, points;
} Team;
static Team teams[TEAMS];
static int count;
static int find_team(const char *name) {
    int i;
    for (i = 0; i < count; ++i)
        if (strcmp(teams[i].name, name) == 0)
            return i;
    return -1;
}
static void add_team(void) {
    char name[48];
    if (count == TEAMS) {
        puts("Team limit reached.");
        return;
    }
    printf("Team name: ");
    if (!fgets(name, sizeof name, stdin))
        return;
    name[strcspn(name, "\n")] = '\0';
    if (!name[0] || strchr(name, ',') || find_team(name) >= 0) {
        puts("Invalid or duplicate team.");
        return;
    }
    strcpy(teams[count].name, name);
    ++count;
    puts("Team added.");
}
static int read_index(const char *prompt) {
    char line[32], *end;
    long n;
    for (;;) {
        printf("%s", prompt);
        if (!fgets(line, sizeof line, stdin))
            exit(EXIT_FAILURE);
        n = strtol(line, &end, 10);
        if (end != line && (*end == '\n' || *end == '\0') && n >= 1 && n <= count)
            return (int)n - 1;
        puts("Choose a valid team number.");
    }
}
static void record_match(void) {
    int a, b, ga, gb;
    if (count < 2) {
        puts("Add at least two teams first.");
        return;
    }
    puts("Select the home team:");
    a = read_index("Team number: ");
    puts("Select the away team:");
    b = read_index("Team number: ");
    if (a == b) {
        puts("A team cannot play itself.");
        return;
    }
    printf("Goals for %s: ", teams[a].name);
    {
        char line[32], *end;
        long n;
        if (!fgets(line, sizeof line, stdin))
            return;
        n = strtol(line, &end, 10);
        if (end == line || (*end != '\n' && *end != '\0') || n < 0 || n > 100) {
            puts("Invalid score.");
            return;
        }
        ga = (int)n;
    }
    printf("Goals for %s: ", teams[b].name);
    {
        char line[32], *end;
        long n;
        if (!fgets(line, sizeof line, stdin))
            return;
        n = strtol(line, &end, 10);
        if (end == line || (*end != '\n' && *end != '\0') || n < 0 || n > 100) {
            puts("Invalid score.");
            return;
        }
        gb = (int)n;
    }
    ++teams[a].played;
    ++teams[b].played;
    if (ga > gb) {
        ++teams[a].won;
        ++teams[b].lost;
        teams[a].points += 3;
    } else if (gb > ga) {
        ++teams[b].won;
        ++teams[a].lost;
        teams[b].points += 3;
    } else {
        ++teams[a].drawn;
        ++teams[b].drawn;
        ++teams[a].points;
        ++teams[b].points;
    }
}
static void table(void) {
    int i, j;
    for (i = 0; i < count; ++i)
        for (j = i + 1; j < count; ++j)
            if (teams[j].points > teams[i].points) {
                Team t = teams[i];
                teams[i] = teams[j];
                teams[j] = t;
            }
    puts("\nTEAM                         P   W   D   L  PTS");
    for (i = 0; i < count; ++i)
        printf("%-28s %2d  %2d  %2d  %2d  %3d\n",
               teams[i].name,
               teams[i].played,
               teams[i].won,
               teams[i].drawn,
               teams[i].lost,
               teams[i].points);
}
int main(void) {
    char line[32], *end;
    int choice;
    do {
        puts("\n=== TOURNAMENT SCOREBOARD ===\n1. Add team\n2. Record match\n3. Show table\n0. "
             "Exit");
        printf("Choice: ");
        if (!fgets(line, sizeof line, stdin))
            break;
        choice = (int)strtol(line, &end, 10);
        if (end == line || (*end != '\n' && *end != '\0'))
            choice = -1;
        if (choice == 1)
            add_team();
        else if (choice == 2)
            record_match();
        else if (choice == 3)
            table();
        else if (choice != 0)
            puts("Invalid option.");
    } while (choice != 0);
    return 0;
}
