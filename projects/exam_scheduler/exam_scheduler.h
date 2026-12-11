#ifndef EXAM_SCHEDULER_H
#define EXAM_SCHEDULER_H
#include <stddef.h>
#define EXAM_SCHEDULER_H_LIMIT 100
#define EXAM_SCHEDULER_H_TEXT 64
typedef struct { int id; char name[EXAM_SCHEDULER_H_TEXT]; double metric; int enabled; } exam_scheduler_record;
int exam_scheduler_add(exam_scheduler_record *items,size_t *count,int id,const char *name,double metric);
void exam_scheduler_list(const exam_scheduler_record *items,size_t count);
double exam_scheduler_sum(const exam_scheduler_record *items,size_t count);
#endif
