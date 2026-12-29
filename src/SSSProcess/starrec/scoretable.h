#ifndef STARREC_SCORETABLE_H
#define STARREC_SCORETABLE_H

struct ScoreTable {
    int f0;
    int count;
    int f8;
    int maxScore;
    unsigned char *runs;
    int *offsets;
};

struct VoiceBest;

void Features_AddPenalties(int phone, struct ScoreTable *table, int count, short *values, int *scores)
    __asm__("FUN_0810d4e0");
void Scores_Accumulate(int *scores, struct ScoreTable *table, struct VoiceBest *best) __asm__("FUN_0810d5ac");

#endif
