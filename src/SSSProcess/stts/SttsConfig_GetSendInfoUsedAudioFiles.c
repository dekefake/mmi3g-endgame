/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int SttsConfig_GetSendInfoUsedAudioFiles(struct SttsConfig *config, int *value)
{
    int ret = 0;

    if (config == 0 || config->mgr == 0 || config->lang == 0)
        ret = 1;
    else if (value == 0)
        ret = 1;
    else
        ConfigMgr_GetValueIntegerElemDef(config->mgr, config->lang->text, "SendInfoUsedAudioFiles", 0, 0, 1, 0, value);
    return ret;
}

