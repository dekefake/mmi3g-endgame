/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"
#include "../codecmgr/decodermgr.h"

#define STTS_ERROR (-9999)

unsigned int StarRec_PAL_SemaTryWait(void *sema);
int StarRec_PAL_SemaWait(void *sema);
int StarRec_PAL_strcmp(const char *a, const char *b);
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned int n);
int SVOX_GetDecoderBytes(void *engine, void *channel, void *data, int *size);
void Stts_DecoderCallback(void *arg, void *io, unsigned int event) __asm__("FUN_080e175c");
int STTS_PlayFile(void *engine, void *channel, const char *file, const char *ext, struct Stts *stts)
    __asm__("FUN_080e322c");

static inline int Svox_DrainSemas(struct Svox *svox)
{
    int err = 0;
    unsigned int status = 0;

    svox->playing = svox == 0;
    if (svox->consumedSema != 0) {
        while ((status != 1) & !err) {
            status = StarRec_PAL_SemaTryWait((void *)svox->consumedSema);
            if (status > 1)
                err = 1;
        }
    }
    if (svox->finishedSema != 0) {
        while ((status != 1) & !err) {
            status = StarRec_PAL_SemaTryWait((void *)svox->finishedSema);
            if (status > 1)
                err = 1;
        }
    }
    return err;
}

static inline int Stts_GetDecoderName(const char *ext, const char **name)
{
    int ret = 0;

    if (ext == 0)
        ret = 1;
    else if (StarRec_PAL_strcmp(ext, ".ans") == 0)
        *name = "ans";
    else if (StarRec_PAL_strcmp(ext, ".wav") == 0)
        *name = "wav";
    else if (StarRec_PAL_strcmp(ext, ".wbd") == 0)
        *name = "wbd";
    else
        ret = 2;
    return ret;
}

int STTS_PlayFile(void *engine, void *channel, const char *file, const char *ext, struct Stts *handle)
{
    struct Stts *stts = handle;
    int ret = 0;
    const char *name = 0;
    void *io = 0;
    void *outIo = 0;
    void *data = 0;
    int size = 0;
    int done = 0;
    int sent = 0;
    int opened = 0;
    void *buf = 0;
    void *outBuf = 0;
    struct Svox *svox = 0;

    if (stts == 0 || (svox = stts->svox) == 0 || stts->decoderMgr == 0) {
        ret = STTS_ERROR;
    } else {
        int err;

        err = Svox_DrainSemas(svox);
        if (err != 0 || (err = Stts_GetDecoderName(ext, &name)) != 0
            || SttsIo_Create(&buf, &io, stts->blockSize, stts->blockSize, 1) != 0) {
            ret = STTS_ERROR;
        } else {
            data = internStarRec_PAL_calloc(stts->blockSize, 1);
            if (data == 0) {
                ret = -109;
                SttsIo_Free(io);
            } else if (StarRec_DecoderMgr_Prepare(stts->decoderMgr, name, io, Stts_DecoderCallback, stts) != 0) {
                ret = STTS_ERROR;
            } else if (StarRec_DecoderMgr_ReadHeader(stts->decoderMgr, name) != 0) {
                ret = STTS_ERROR;
                STTS_StartOutput(stts);
                opened = 1;
            } else {
                if (stts->svox->sendInfo == 1) {
                    struct DynString *msg = 0;

                    if (dynstring_init(&msg) == 0 && dynstring_append(msg, "TTS is playing file=\"%s\"",
                        file) == 0 && stts->textCallback != 0
                        && stts->textCallbackArg != 0)
                        stts->textCallback(msg->text, stts->textCallbackArg);
                    if (msg != 0)
                        dynstring_deInit(&msg);
                }
                opened = 1;
                stts->decoderName = name;
                while (((ret == 0) & (done != 1)) && svox->playing == 0 && stts->f28 == 0) {
                    size = stts->blockSize;
                    if (SVOX_GetDecoderBytes(svox->engine, svox->channel, data, &size) != 0) {
                        ret = STTS_ERROR;
                        STTS_StartOutput(stts);
                    } else {
                        if (size != 0 && stts->f28 == 0) {
                            if (SttsIo_Create(&outBuf, &outIo, stts->blockSize, size, 0) != 0
                                || StarRec_PAL_memcpy(outBuf, data, size) == 0
                                || StarRec_DecoderMgr_Decode(stts->decoderMgr, name, outIo) != 0) {
                                ret = STTS_ERROR;
                                STTS_StartOutput(stts);
                            } else {
                                sent = 1;
                                if (StarRec_PAL_SemaWait((void *)svox->consumedSema) != 0) {
                                    ret = STTS_ERROR;
                                    STTS_StartOutput(stts);
                                }
                                if (StarRec_IoMemClose(&outIo) != 0)
                                    ret = STTS_ERROR;
                            }
                        }
                        if (stts->blockSize != size) {
                            done = 1;
                            if (StarRec_DecoderMgr_Finish(stts->decoderMgr, name) != 0) {
                                ret = STTS_ERROR;
                                STTS_StartOutput(stts);
                            }
                            if (outBuf != 0) {
                                internStarRec_PAL_free(outBuf);
                                outBuf = 0;
                            }
                        }
                    }
                }
                if (stts->f28 == 1) {
                    if (STTS_StartOutput(stts) != 0)
                        ret = STTS_ERROR;
                }
            }
        }
    }
    if (stts != 0 && svox != 0) {
        if ((done != 0 || svox->playing == 1) && (sent != 0 || opened != 0)) {
            if (StarRec_PAL_SemaWait((void *)svox->finishedSema) != 0)
                ret = STTS_ERROR;
        }
        stts->decoderName = 0;
        svox->playing = 0;
        stts->f28 = 0;
    }
    if (outIo != 0) {
        if (StarRec_IoMemClose(&outIo) != 0)
            ret = STTS_ERROR;
    }
    if (outBuf != 0) {
        internStarRec_PAL_free(outBuf);
        outBuf = 0;
    }
    if (data != 0)
        internStarRec_PAL_free(data);
    return ret;
}
