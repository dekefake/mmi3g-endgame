#ifndef STARREC_SEARCHTASK_H
#define STARREC_SEARCHTASK_H

#include "chart.h"

struct SearchTask {
    int f0[2];
    struct Chart *chart;
    struct GrammarInfo *info;
    void *records;
    struct ChartWords words;
    struct ChartWord items[100];
    int pending;
};

void SearchTask_Free(struct SearchTask *task) __asm__("FUN_080b2090");
void SearchTask_Destroy(struct SearchTask **task) __asm__("FUN_080b20f8");
int SearchTask_Create(struct SearchTask **out, int count) __asm__("FUN_080b2140");
int SearchTask_Clear(struct SearchTask *task) __asm__("FUN_080b21b0");
void Chart_TakeError(int *error, int *code) __asm__("FUN_080b21d8");
int SearchTask_LoadGrammar(int *data, int size, struct SearchTask *task, void *f136, int f140,
                           const char *(*text)(struct Srec *srec, int index),
    struct Srec *srec) __asm__("FUN_080b2224");
int SearchTask_MarkRecords(struct SearchTask *task, int count, const int *records) __asm__("FUN_080b2328");
int SearchTask_Run(struct SearchTask *task, int count, int *symbols, int *f12, int *f16, int *scores,
                   struct ChartResult **result, unsigned short index) __asm__("FUN_080b239c");

#endif
