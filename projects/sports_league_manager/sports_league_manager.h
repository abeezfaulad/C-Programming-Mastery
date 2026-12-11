#ifndef SPORTS_LEAGUE_MANAGER_H
#define SPORTS_LEAGUE_MANAGER_H
#include <stddef.h>
#define SPORTS_LEAGUE_MANAGER_H_LIMIT 100
#define SPORTS_LEAGUE_MANAGER_H_TEXT 64
typedef struct { int id; char name[SPORTS_LEAGUE_MANAGER_H_TEXT]; double metric; int enabled; } sports_league_manager_record;
int sports_league_manager_add(sports_league_manager_record *items,size_t *count,int id,const char *name,double metric);
void sports_league_manager_list(const sports_league_manager_record *items,size_t count);
double sports_league_manager_sum(const sports_league_manager_record *items,size_t count);
#endif
