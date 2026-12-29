/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int SttsConfig_GetPrebufferSize(struct SttsConfig *config, int *value)
{
    int ret = 0;

    if (config == 0 || value == 0)
        ret = 1;
    else
        ConfigMgr_GetValueIntegerElemDef(config->mgr, config->voice->text, "prebuffer_size", 0, 1024, 51200, 1024,
            value);
    return ret;
}

