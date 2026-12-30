/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"
#include "voices.h"

int IntLog2(int value) __asm__("FUN_0810e410");

int Voices_Create(struct Voices **out, struct VoicesInfo *info)
{
    struct Voices *voices = internStarRec_PAL_calloc(1, sizeof(struct Voices));
    struct VoiceBest *best;
    int *p;
    int size;

    if (voices == 0)
        return 0xa810;
    best = &voices->best;
    *out = 0;
    voices->offsets = 0;
    voices->linear = 0;
    voices->squares = 0;
    voices->basisData = 0;
    voices->basis = 0;
    voices->count = info->count;
    voices->block = info->block;
    voices->width = info->width;
    voices->f20 = info->f16;
    voices->nmatrices = info->nmatrices;
    voices->f28 = info->f20;
    voices->constants = info->constants;
    voices->vectors = info->vectors;
    voices->tables = info->tables;
    voices->index = info->index;
    voices->order = info->order;
    voices->scale = info->scale;
    voices->constantShift = IntLog2(info->scale);
    if (voices->nmatrices < voices->count) {
        voices->vectorScale = info->vectorScale;
        voices->vectorShift = IntLog2(info->vectorScale);
        voices->matrixScale = info->matrixScale;
        voices->matrixShift = IntLog2(info->matrixScale);
        if (voices->constantShift != 15 || voices->vectorShift != 6) {
            Voices_Free(&voices);
            return 0x2882;
        }
    } else {
        voices->vectorScale = voices->matrixScale = info->matrixScale;
        voices->vectorShift = voices->matrixShift = IntLog2(info->matrixScale);
        if (voices->constantShift != 15) {
            Voices_Free(&voices);
            return 0x2882;
        }
    }
    voices->products = 0;
    best->num = 0;
    best->voiceNum = 0;
    best->scores = 0;
    best->ids = 0;
    best->voiceScores = 0;
    best->voiceIds = 0;
    voices->scores = internStarRec_PAL_calloc(voices->count, 4);
    if (voices->scores == 0) {
        Voices_Free(&voices);
        return 0xa810;
    }
    voices->voiceScores = internStarRec_PAL_calloc(voices->count, 4);
    if (voices->voiceScores == 0) {
        Voices_Free(&voices);
        return 0xa810;
    }
    voices->ids = internStarRec_PAL_calloc(voices->count + 1, 2);
    if (voices->ids == 0) {
        Voices_Free(&voices);
        return 0xa810;
    }
    voices->voiceIds = internStarRec_PAL_calloc(voices->count + 1, 2);
    if (voices->voiceIds == 0) {
        Voices_Free(&voices);
        return 0xa810;
    }
    p = internStarRec_PAL_calloc(10, 12);
    best->scores = p;
    if (p == 0) {
        Voices_Free(&voices);
        return 0xa810;
    }
    p += 10;
    best->voiceScores = p;
    p += 10;
    best->ids = (short *)p;
    p += 5;
    best->voiceIds = (short *)p;
    VoiceBest_Create(&voices->words);
    size = voices->width * (voices->width + 1) / 2;
    if (voices->nmatrices == voices->count)
        size += voices->width;
    voices->products = internStarRec_PAL_calloc(size, 2);
    if (voices->products == 0) {
        Voices_Free(&voices);
        return 0xa810;
    }
    *out = voices;
    return 0;
}
