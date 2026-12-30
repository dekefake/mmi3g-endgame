/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

void DecoderInfo_Free(struct DecoderInfo **handle)
{
    struct DecoderInfo *info = *handle;

    if (info != 0) {
        SIG_FREE(info->symbols);
        SIG_FREE(info->names);
        SIG_FREE(info->extra);
        SIG_FREE(info->ids);
        SIG_FREE(info->ranges);
        SIG_FREE(info->offsets);
        SIG_FREE(info->words);
        SIG_FREE(info->topics);
        SIG_FREE(info->tones);
        SIG_FREE(*handle);
    }
}
