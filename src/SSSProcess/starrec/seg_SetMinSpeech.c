/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "segment.h"

void seg_SetMinSpeech(struct Segmenter *seg, int nframes) __asm__("FUN_080b26c8");

void seg_SetMinSpeech(struct Segmenter *seg, int nframes)
{
    seg->minSpeech = nframes;
}

void seg_SetMaxSpeech(struct Segmenter *seg, int nframes) __asm__("FUN_080b26d8");

void seg_SetMaxSpeech(struct Segmenter *seg, int nframes)
{
    seg->maxSpeech = nframes;
}
