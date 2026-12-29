/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"
#include "scoreblock.h"

struct ScoreBlock *ScoreBlock_Create(struct Voices *voices, const struct Voice *voice)
{
    struct ScoreBlock *block = internStarRec_PAL_calloc(1, sizeof(struct ScoreBlock));
    int count;
    int width;

    if (block == 0)
        return 0;
    count = voices->count;
    width = voices->width;
    block->voices = voices;
    block->counts = internStarRec_PAL_calloc(count, 4);
    if (block->counts == 0)
        goto fail;
    block->sums = internStarRec_PAL_calloc(count * width, 4);
    if (block->sums == 0)
        goto fail;
    if (voices->basis != 0) {
        block->old = internStarRec_PAL_calloc(voices->nvalues, 4);
        if (block->old == 0)
            goto fail;
        block->values = internStarRec_PAL_calloc(voices->nvalues, 4);
        if (block->values == 0)
            goto fail;
    } else {
        block->old = 0;
        block->values = 0;
    }
    if (ScoreBlock_Reset(block, voice) != 0) {
    fail:
        ScoreBlock_Free(&block);
        return 0;
    }
    return block;
}
