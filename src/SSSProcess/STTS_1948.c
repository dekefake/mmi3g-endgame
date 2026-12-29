/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts/stts.h"

int STTS_CheckVoice(struct SttsConfig *config, const char *name)
{
    int ret = 0;

    if (config == 0 || name == 0 || *name == 0 || config->voice == 0 || dynstring_reset(config->voice) != 0
        || dynstring_append(config->voice, "%s_%s", "STTS", name) != 0)
        ret = 1;
    return ret;
}

int STTS_CheckLang(struct SttsConfig *config, const char *lang)
{
    int ret = 0;

    if (config == 0 || lang == 0 || *lang == 0 || config->lang == 0 || dynstring_reset(config->lang) != 0
        || dynstring_append(config->lang, "%s_%s", "STTS", lang) != 0)
        ret = 1;
    return ret;
}
