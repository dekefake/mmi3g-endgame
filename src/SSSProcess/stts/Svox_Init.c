/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int StarRec_LL_init(void **list);
int SVOX_Initialize(const char *dir, void *engine);
int Svox_Init(struct DynString *dir, struct SttsConfig *config, struct SvoxEngine **out) __asm__("FUN_080e2a38");

int Svox_Init(struct DynString *dir, struct SttsConfig *config, struct SvoxEngine **out)
{
    int ret = 0;
    struct SvoxEngine *engine = 0;

    if (out == 0 || dir == 0 || config == 0) {
        ret = 1;
    } else {
        *out = 0;
        engine = internStarRec_PAL_calloc(1, sizeof(*engine));
        if (engine == 0) {
            ret = 11;
        } else {
            engine->channelCount = 0;
            if (StarRec_PAL_MutexInit(&engine->lingwareListMutex) != 0)
                ret = 1;
            else if (StarRec_PAL_MutexInit(&engine->mutex) != 0)
                ret = 1;
            else if (StarRec_PAL_MutexInit(&engine->lingwareMutex) != 0)
                ret = 1;
            else if (StarRec_LL_init(&engine->lingwares) != 0)
                ret = 1;
            else if (StarRec_LL_init(&engine->channels) != 0)
                ret = 1;
            if (ret == 0) {
                if (SttsConfig_GetLicenseDir(config, dir) != 0)
                    ret = 1;
                else if (SVOX_Initialize(dir->text, engine) != 0)
                    ret = 9;
            }
            if (ret != 0)
                Svox_Free(config, &engine);
            else
                *out = engine;
        }
    }
    return ret;
}
