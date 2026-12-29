#ifndef STARREC_SCOREBLOCK_H
#define STARREC_SCOREBLOCK_H

struct ScoreInfo {
    int count;
    int f4;
    int width;
    int f12[17];
    int nvalues;
    int f84;
    int hasValues;
};

struct ScoreBlock {
    struct ScoreInfo *info;
    int *sums;
    int *scores;
    int *values;
    int *old;
    int f20;
    int f24;
    int f28[5];
};

int ScoreBlock_GetValueCount(struct ScoreBlock *block) __asm__("FUN_0810b924");
int *ScoreBlock_GetOld(struct ScoreBlock *block) __asm__("FUN_0810b914");
int ScoreBlock_GetF24(struct ScoreBlock *block) __asm__("FUN_0810b93e");
int ScoreBlock_SetValues(struct ScoreBlock *block, const int *values) __asm__("FUN_0810b954");
void ScoreBlock_SetF20(struct ScoreBlock *block, int value) __asm__("FUN_0810b9ac");
struct ScoreBlock *ScoreBlock_Create(struct ScoreInfo *info, const int *values) __asm__("FUN_0810b858");

#endif
