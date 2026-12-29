/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int STTS_Reset(struct SttsEngine *engine, struct Stts *stts)
{
    int ret = 0;

    if (STTS_CheckHandle(engine, stts) != 0) {
        ret = 4;
    } else {
        switch (stts->type) {
        case -1:
            break;
        case STTS_TYPE_SVOX:
            ret = Svox_Close(engine->svox, &stts->svox);
            break;
        default:
            ret = 2;
            break;
        }
        if (stts->decoderMgr != 0 && StarRec_DecoderMgr_DeInit(&stts->decoderMgr) != 0)
            ret = 1;
        if (stts->f1092 != 0 && dynstring_reset((struct DynString *)stts->f1092) != 0)
            ret = 1;
        if (stts->converted != 0 && dynstring_reset(stts->converted) != 0)
            ret = 1;
        if (stts->ansi != 0)
            StarRec_PAL_memset(stts->ansi, 0, stts->ansiSize);
        StarRec_PAL_memset(stts->voice, 0, 512);
        StarRec_PAL_memset(stts->lang, 0, 7);
        StarRec_PAL_memset(stts->f572, 0, 512);
        SttsText_Free(&stts->phonemeMap);
        stts->blockSize = 0;
        stts->type = -1;
        stts->sampleRate = 0;
        stts->sampleSize = 0;
        stts->f28 = 0;
        stts->f32 = 0;
    }
    return ret;
}
