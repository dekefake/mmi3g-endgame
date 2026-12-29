/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "srec/srec.h"

int SrecVoices_Reset(struct SrecVoices *voices) __asm__("FUN_080cc178");

int SrecVoices_Reset(struct SrecVoices *voices)
{
    voices->candidates.nbest = 0;
    voices->candidates.count = 0;
    return 0;
}

struct SrecCandidates *SrecVoices_GetCandidates(struct SrecVoices *voices) __asm__("FUN_080cc190");

struct SrecCandidates *SrecVoices_GetCandidates(struct SrecVoices *voices)
{
    return &voices->candidates;
}
