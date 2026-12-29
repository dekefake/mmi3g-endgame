/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int StarRec_LL_isEmpty(void *list, int *empty);
int StarRec_LL_deInit(void **list);
int SVOX_Terminate(void **system);

static __inline__ int Svox_FreeBuffers(void **list)
{
    int err = 0;
    void *buffer = 0;
    int empty = 0;
    int next;

    if (StarRec_LL_isEmpty(*list, &empty) != 0) {
        err = 1;
    } else if (empty == 0) {
        if (StarRec_LL_getFirst(*list, (struct SvoxLingware **)&buffer) != 0) {
            err = 1;
        } else {
            while (buffer != 0) {
                internStarRec_PAL_free(buffer);
                buffer = 0;
                next = StarRec_LL_getNext(*list, (struct SvoxLingware **)&buffer);
                if (next != 0 && next != 3) {
                    err = 1;
                    buffer = 0;
                }
            }
        }
    }
    if (StarRec_LL_deInit(list) != 0)
        err = 1;
    return err;
}

static __inline__ int Svox_CloseAll(struct SvoxEngine *engine)
{
    int err = 0;
    struct Svox *svox = 0;
    int empty = 0;
    void *list;
    int next;

    if (engine == 0) {
        err = 1;
    } else {
        list = engine->channels;
        if (StarRec_LL_isEmpty(list, &empty) != 0) {
            err = 1;
        } else if (empty == 0) {
            if (StarRec_LL_getFirst(list, (struct SvoxLingware **)&svox) != 0) {
                err = 1;
            } else {
                while (svox != 0) {
                    if (Svox_Close(engine, &svox) != 0)
                        err = 1;
                    next = StarRec_LL_getNext(list, (struct SvoxLingware **)&svox);
                    if (next != 0 && next != 3) {
                        svox = 0;
                        err = 1;
                    }
                }
            }
        }
        if (StarRec_LL_deInit(&engine->channels) != 0)
            err = 1;
    }
    return err;
}

int Svox_Free(struct SttsConfig *config, struct SvoxEngine **engine)
{
    int ret = 0;
    void *buffers = 0;
    struct DynString *name = 0;

    if (engine == 0 || config == 0) {
        ret = 1;
    } else {
        if (*engine != 0) {
            if ((*engine)->lingwareListMutex != 0) {
                if (StarRec_PAL_MutexWait((*engine)->lingwareListMutex) != 0) {
                    ret = 1;
                } else {
                    if ((*engine)->lingwares != 0) {
                        buffers = (*engine)->lingwares;
                        if (Svox_FreeBuffers(&buffers) != 0)
                            ret = 1;
                    }
                    if (StarRec_PAL_MutexSignal((*engine)->lingwareListMutex) != 0)
                        ret = 1;
                }
            }
            if ((*engine)->mutex != 0) {
                if (StarRec_PAL_MutexWait((*engine)->mutex) != 0) {
                    ret = 1;
                } else {
                    if ((*engine)->channels != 0) {
                        if (Svox_CloseAll(*engine) != 0)
                            ret = 1;
                    }
                    if (StarRec_PAL_MutexSignal((*engine)->mutex) != 0)
                        ret = 1;
                }
            }
            if ((*engine)->system != 0 && SVOX_Terminate(&(*engine)->system) != 0)
                ret = 1;
            if ((*engine)->lingwareMutex != 0 && StarRec_PAL_MutexDeInit(&(*engine)->lingwareMutex) != 0)
                ret = 1;
            if ((*engine)->mutex != 0 && StarRec_PAL_MutexDeInit(&(*engine)->mutex) != 0)
                ret = 1;
            if ((*engine)->lingwareListMutex != 0 && StarRec_PAL_MutexDeInit(&(*engine)->lingwareListMutex) != 0)
                ret = 1;
            internStarRec_PAL_free(*engine);
            *engine = 0;
        }
        if (dynstring_init(&name) != 0 || SttsConfig_GetDll(config, name) != 0)
            ret = 1;
        if (name != 0)
            dynstring_deInit(&name);
    }
    return ret;
}
