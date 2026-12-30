/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int STTS_FindVoiceName(struct SttsEngine *engine, const char **pos, char *voice, int size)
{
    char lang[512];
    char gender[512];
    int ret = 0;

    *voice = 0;
    SttsOption_GetValue("Lang", lang, pos);
    SttsOption_GetValue("Gender", gender, pos);
    ret = SttsConfig_FindVoice(engine->config, voice, size, lang, gender);
    if (ret != 0) {
    }
    return ret;
}
