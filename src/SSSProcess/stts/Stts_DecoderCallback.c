/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"
#include "../codecmgr/decodermgr.h"

int StarRec_IoTell(void *io, int *pos);
int SVOX_PutDecoderSamples(void *engine, void *channel, void *samples, int count);
void Stts_DecoderCallback(void *arg, void *io, unsigned int event) __asm__("FUN_080e175c");

void Stts_DecoderCallback(void *arg, void *io, unsigned int event)
{
    struct Stts *stts;
    struct Svox *svox = 0;
    int size;
    void *buf;
    void *output = io;
    void *next;
    _Bool ret = 0;

    buf = 0; next = 0; size = 0;

    if (arg == 0 || io == 0)
        return;
    stts = arg;
    svox = stts->svox;
    switch (event) {
    case 0:
        StarRec_PAL_SemaSignal((void *)svox->consumedSema);
        break;
    case 1:
        if (output == 0)
            return;
        if (StarRec_IoTell(output, &size) == 0 && StarRec_IoSeek(output, 0, 0) == 0
            && StarRec_IoPtrGet(output, &buf) == 0) {
            if (buf != 0)
                SVOX_PutDecoderSamples(svox->engine, svox->channel, buf, size / 2);
        }
        if (StarRec_IoMemClose(&output) != 0
            || SttsIo_Create(&buf, &next, stts->blockSize, stts->blockSize, 1) != 0
            || StarRec_DecoderMgr_SetDest(stts->decoderMgr, stts->decoderName, next) != 0)
            ret = 1;
        if (ret)
            STTS_StartOutput(stts);
        break;
    case 2:
        if (output != 0) {
            if (StarRec_IoTell(output, &size) == 0) {
                if (StarRec_IoSeek(output, 0, 0) != 0 || StarRec_IoPtrGet(output, &buf) != 0)
                    ret = 1;
                else if (buf != 0)
                    SVOX_PutDecoderSamples(svox->engine, svox->channel, buf, size / 2);
            }
            StarRec_IoMemClose(&output);
            if ((buf != 0) & !ret) {
                internStarRec_PAL_free(buf);
                buf = 0;
            }
        }
        StarRec_PAL_SemaSignal((void *)svox->finishedSema);
        break;
    case 5:
        if (output != 0)
            SttsIo_Free(output);
        STTS_StartOutput(stts);
        break;
    case 4:
        if (output != 0)
            SttsIo_Free(output);
        StarRec_PAL_SemaSignal((void *)svox->consumedSema);
        StarRec_PAL_SemaSignal((void *)svox->finishedSema);
        break;
    case 3:
        if (output != 0)
            SttsIo_Free(output);
        break;
    }
}
