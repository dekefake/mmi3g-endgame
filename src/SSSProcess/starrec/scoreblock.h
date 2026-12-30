#ifndef STARREC_SCOREBLOCK_H
#define STARREC_SCOREBLOCK_H

#include "framescore.h"
#include "rows.h"
#include "voices.h"

struct ScoreBlock {
    struct Voices *voices;
    int *counts;
    int *sums;
    int *old;
    int *values;
    int f20;
    int f24;
    int f28[5];
};

int ScoreBlock_Free(struct ScoreBlock **handle) __asm__("FUN_0810b4dc");
int ScoreBlock_Reset(struct ScoreBlock *block, const struct Voice *voice) __asm__("FUN_0810b530");
struct ScoreBlock *ScoreBlock_Create(struct Voices *voices, const struct Voice *voice) __asm__("FUN_0810b858");
int *ScoreBlock_GetValues(struct ScoreBlock *block) __asm__("FUN_0810b914");
int ScoreBlock_GetValueCount(struct ScoreBlock *block) __asm__("FUN_0810b924");
int ScoreBlock_GetF24(struct ScoreBlock *block) __asm__("FUN_0810b93e");
int ScoreBlock_SetOld(struct ScoreBlock *block, const int *values) __asm__("FUN_0810b954");
void ScoreBlock_SetF20(struct ScoreBlock *block, int value) __asm__("FUN_0810b9ac");
int ScoreBlock_Add(struct ScoreBlock *block, struct FrameScore *score, struct Row *rows) __asm__("FUN_0810b9bc");
int ScoreBlock_Train(struct ScoreBlock *block, struct Voice *voice) __asm__("FUN_0810ba90");
int ScoreBlock_Adapt(struct ScoreBlock *block, struct Voice *voice) __asm__("FUN_0810bd30");

#endif
