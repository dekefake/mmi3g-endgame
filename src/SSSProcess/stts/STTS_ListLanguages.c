/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int STTS_ListLanguages(struct SttsEngine *engine, char *langs, int size)
{
    int ret = 0;

    if (engine != 0)
        ret = SttsConfig_ListLanguages(engine->config, langs, size);
    return ret;
}

