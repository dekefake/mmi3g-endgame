/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "player.h"

int StarRec_PAL_GetEndianess(void);
void playerDecoderCb(void *arg, void *io, unsigned int event) __asm__("FUN_08062438");

static inline int playerCheckWaveHeader(void *mgr, const char *decoder)
{
    int ret = 0;

    if (mgr == 0) {
        ret = 1;
    } else if (decoder == 0) {
        ret = 1;
    } else if (StarRec_PAL_strcmp(decoder, "wav") == 0) {
        if (StarRec_DecoderMgr_ReadHeader(mgr, decoder) != 0)
            ret = 4;
    } else if (StarRec_PAL_strcmp(decoder, "ans") == 0) {
        if (StarRec_DecoderMgr_ReadHeader(mgr, decoder) != 0)
            ret = 4;
    }
    return ret;
}

int playerStartDecode(void *in, void *amx, struct PlayDec *dec)
{
    int ret = 0;

    if (in == 0) {
        ret = 1;
    } else if (amx == 0) {
        ret = 1;
    } else if (dec == 0 || dec->decoderMgr == 0 || dec->decoder == 0) {
        ret = 1;
    } else if (dec->aoWindowSema == 0) {
        ret = 1;
    } else if (dec->inst == 0) {
        ret = 1;
    } else {
        if (dec->f32 != 0 || dec->f36 != 0) {
            if (StarRec_PAL_GetEndianess() == 1) {
                if (StarRec_DecoderMgr_SetParam(dec->decoderMgr, dec->decoder, "Mode", "DisableMemswap") != 0)
                    ret = 4;
            }
        }
        if (StarRec_DecoderMgr_Prepare(dec->decoderMgr, dec->decoder, amx, playerDecoderCb, dec) != 0) {
            ret = 4;
            StarRec_PAL_SemaWait(dec->aoWindowSema);
            playerReleaseAmxBuffer(&amx, dec);
            if (dec->f40 == 1) {
                playerRemoveLastSetMarkerLL(dec->inst);
                dec->f40 = 0;
            }
        } else if (dec->f44 == 1) {
            ret = 0;
        } else {
            if (dec->f32 == 0 && dec->f36 == 0) {
                if (playerCheckWaveHeader(dec->decoderMgr, dec->decoder) != 0)
                    ret = 4;
            }
            if (StarRec_DecoderMgr_Decode(dec->decoderMgr, dec->decoder, in) != 0) {
                if (dec->f44 == 1)
                    ret = 4;
            } else if (dec->f44 != 1) {
                if (StarRec_DecoderMgr_Finish(dec->decoderMgr, dec->decoder) != 0)
                    ret = 4;
            } else {
                ret = 0;
            }
            if (ret != 0) {
                if (dec->f44 != 1)
                    StarRec_DecoderMgr_Abort(dec->decoderMgr, dec->decoder);
                else
                    ret = 0;
            }
        }
    }
    return ret;
}
