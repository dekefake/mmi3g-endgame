/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "segment.h"

void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);

int seg_Init(struct Segmenter **out, unsigned int count, unsigned int size, int minSpeech)
{
    struct Segmenter *seg;
    struct SegFrame *frame;
    char *data;
    unsigned int i;

    seg = internStarRec_PAL_calloc(1, sizeof(*seg));
    *out = seg;
    if (seg == 0)
        return 0xa310;
    seg->data = internStarRec_PAL_calloc(count, size);
    data = seg->data;
    if (data == 0) {
        seg_DeInit(out);
        return 0xa310;
    }
    seg->frames = internStarRec_PAL_calloc(count, sizeof(*frame));
    frame = seg->frames;
    if (frame == 0) {
        seg_DeInit(out);
        return 0xa310;
    }
    for (i = 0; i < count; i++) {
        frame[i].values = (int *)data;
        data += size;
    }
    seg->nframes = count;
    seg->size = size;
    seg->minSpeech = minSpeech;
    seg->wordPause = 33;
    seg->f108[0] = 100;
    seg->f108[1] = 1;
    seg->f108[2] = 2;
    seg->f156 = 0;
    seg->f160 = 0;
    seg->f164 = 0;
    seg->f168 = 0;
    seg->f96 = 0;
    seg->f100 = 0;
    seg->f104 = 0;
    seg->f172[2] = 1;
    seg->maxSpeech = 0;
    seg->f56[0] = 0;
    seg->f184 = 0;
    seg->f186 = 0;
    seg->f206 = 0;
    seg->f208 = 1;
    seg->f214 = 2;
    seg->f212 = 1;
    seg->pauseLimit = 0x140;
    seg->f202 = 100;
    seg->f204 = 200;
    seg->levelLimit = 0x15e;
    seg->minLevelLimit = seg->f204 + 2 * seg->pauseLimit;
    for (i = 0; i < count; i++) {
        seg->frames[i].minLevel = 0x7fff;
        seg->frames[i].level = 0x7fff;
    }
    seg->f192 = 0;
    seg->f194 = 0;
    seg->f210 = 0;
    seg->f220 = 1;
    seg->f224 = 0;
    return 0;
}
