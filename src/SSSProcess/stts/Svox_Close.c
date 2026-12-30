/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int SVOX_CloseEngine(void *system, struct Svox *svox);

int Svox_Close(struct SvoxEngine *engine, struct Svox **svox)
{
    int ret = 0;
    int err;

    if (svox == 0 || engine == 0) {
        ret = 1;
    } else if (*svox != 0) {
        if (StarRec_PAL_MutexWait(engine->mutex) != 0) {
            ret = 1;
        } else {
            err = StarRec_LL_remove(engine->channels, *svox);
            if (err != 0) {
                if (err != 3)
                    ret = 1;
            } else {
                engine->channelCount--;
            }
            if (StarRec_PAL_MutexSignal(engine->mutex) != 0)
                ret = 1;
        }
        if ((*svox)->engine != 0) {
            if ((*svox)->channel != 0) {
                if (SVOX_CloseChannel((*svox)->engine, &(*svox)->channel) != 0)
                    ret = 1;
                (*svox)->state = 0;
            }
            if ((*svox)->decoder != 0 && SVOX_CloseChannel((*svox)->engine, &(*svox)->decoder) != 0)
                ret = 1;
            if (SVOX_CloseEngine(engine->system, *svox) != 0) {
                ret = 1;
                (*svox)->state = 0;
            }
        }
        if ((*svox)->item != 0) {
            internStarRec_PAL_free((*svox)->item);
            (*svox)->item = 0;
        }
        if ((*svox)->memName != 0 && dynstring_deInit(&(*svox)->memName) != 0)
            ret = 1;
        if ((*svox)->name != 0 && dynstring_deInit(&(*svox)->name) != 0)
            ret = 1;
        if ((*svox)->finishedSema != 0 && StarRec_PAL_SemaDeInit((void **)&(*svox)->finishedSema) != 0)
            ret = 1;
        if ((*svox)->consumedSema != 0 && StarRec_PAL_SemaDeInit((void **)&(*svox)->consumedSema) != 0)
            ret = 1;
        if ((*svox)->playMutex != 0 && StarRec_PAL_MutexDeInit((void **)&(*svox)->playMutex) != 0)
            ret = 1;
        if ((*svox)->text != 0) {
            internStarRec_PAL_free((*svox)->text);
            (*svox)->text = 0;
        }
        if ((*svox)->lingware != 0 && Svox_ReleaseLingware(engine, &(*svox)->lingware) != 0)
            ret = 1;
        if ((*svox)->mutex != 0 && StarRec_PAL_MutexDeInit(&(*svox)->mutex) != 0)
            ret = 1;
        if ((*svox)->decoderMutex != 0 && StarRec_PAL_MutexDeInit(&(*svox)->decoderMutex) != 0)
            ret = 1;
        internStarRec_PAL_free(*svox);
        *svox = 0;
    }
    return ret;
}
