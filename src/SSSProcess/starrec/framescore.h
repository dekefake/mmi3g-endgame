#ifndef STARREC_FRAMESCORE_H
#define STARREC_FRAMESCORE_H

struct FrameScore {
    int frame;
    int count;
    int scores[10];
    short *values;
};

struct FrameScore *FrameScore_Create(void) __asm__("FUN_0810c504");
int FrameScore_Free(struct FrameScore **handle) __asm__("FUN_0810c528");

#endif
