/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int STTS_FreeEngine(struct SttsEngine *engine)
{
    int ret = 0;

    if (STTS_CheckEngine(engine) != 0)
        ret = 3;
    if (ret == 0) {
        if (engine->configMgr != 0 && ConfigMgr_DeInit(&engine->configMgr) != 0)
            ret = 1;
        if (engine->voice != 0 && dynstring_deInit(&engine->voice) != 0)
            ret = 1;
        if (engine->text != 0 && dynstring_deInit(&engine->text) != 0)
            ret = 1;
        if (engine->config != 0)
            SttsConfig_Free(&engine->config);
        if (engine->mutex != 0 && StarRec_PAL_MutexDeInit(&engine->mutex) != 0)
            ret = 1;
        internStarRec_PAL_free(engine->buffer);
        engine->buffer = 0;
        engine->magic = 0;
        internStarRec_PAL_free(engine);
    }
    return ret;
}
