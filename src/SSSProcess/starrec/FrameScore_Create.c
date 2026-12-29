/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "framescore.h"

void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);

struct FrameScore *FrameScore_Create(void)
{
    struct FrameScore *score = internStarRec_PAL_calloc(1, sizeof(struct FrameScore));

    if (score == 0)
        return 0;
    return score;
}
