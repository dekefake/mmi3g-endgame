/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"
#include "../codecmgr/decodermgr.h"

int Svox_AddDecoder(struct Svox *svox, const char *code, void *cb, struct Stts *stts) __asm__("FUN_080e30f4");
int STTS_PlayFile() __asm__("FUN_080e322c");
int itostr(int value, char **str);

static inline int addDecoder(struct Stts *stts, const char *code)
{
    if (stts == 0 || code == 0)
        return 1;
    if (stts->type != STTS_TYPE_SVOX)
        return 2;
    return Svox_AddDecoder(stts->svox, code, STTS_PlayFile, stts);
}

int STTS_InitDecoders(struct Stts *stts) __asm__("FUN_080dcd74");

int STTS_InitDecoders(struct Stts *stts)
{
    int ret = 0;
    unsigned int i = 0;
    unsigned int count = 0;
    const struct DecoderOps *ops = 0;
    void *config = 0;
    const char *code = 0;
    char *rateStr = 0;

    if (stts == 0) {
        ret = 1;
    } else if ((ret = SttsConfig_GetNumDecoders(stts->config, (int *)&count)) != 0) {
        ret = 1;
    } else if ((ret = SttsConfig_GetDecoderBlockSize(stts->config, &stts->blockSize)) != 0) {
        ret = 1;
    } else if (count != 0) {
        if (StarRec_DecoderMgr_Init(&stts->decoderMgr) != 0) {
            ret = 1;
        } else if (itostr(stts->sampleRate, &rateStr) != 0) {
            for (; i < count && ret == 0; i++) {
                ret = SttsConfig_GetDecoder(stts->config, i, stts->str, &ops, &config,
                                            &code);
                if (ret == 0) {
                    ret = addDecoder(stts, code);
                    if (ret == 0) {
                        if (StarRec_DecoderMgr_Add(stts->decoderMgr, code, ops, config) != 0)
                            ret = 1;
                        else if (StarRec_DecoderMgr_SetParam(stts->decoderMgr, code, "OutputSampleRateID",
                            rateStr) != 0)
                            ret = 1;
                    }
                }
            }
        }
    }
    if (rateStr != 0) {
        internStarRec_PAL_free(rateStr);
        rateStr = 0;
    }
    return ret;
}
