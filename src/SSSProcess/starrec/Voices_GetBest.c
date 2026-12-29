/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "voices.h"

int Voices_ResetBest(struct Voices *voices)
{
    voices->best.voiceNum = 0;
    voices->best.num = 0;
    return 0;
}

struct VoiceBest *Voices_GetBest(struct Voices *voices)
{
    return &voices->best;
}
