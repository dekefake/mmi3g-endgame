/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int Svox_GetVoiceState(struct SvoxEngine *engine, struct Svox *current, struct SttsConfig *config,
    struct DynString *file, struct DynString *voice, unsigned long *state)
{
    int ret = 0;
    struct DynString *dir = 0;
    struct DynString *name = 0;
    struct SvoxLingware *found = 0;

    if (engine == 0 || current == 0 || state == 0 || file == 0) {
        ret = 1;
    } else if (voice == 0 || config == 0) {
        ret = 1;
    } else if (dynstring_init(&dir) != 0) {
        ret = 1;
    } else if (dynstring_init(&name) != 0) {
        ret = 1;
    } else if (SttsConfig_GetVoiceFile(config, name) != 0) {
        ret = 1;
    } else if (SttsConfig_GetVoiceDir(config, dir) != 0) {
        ret = 1;
    } else {
        *state = 0;
        if (current->lingware != 0) {
            if (StarRec_PAL_strcmp(file->text, current->lingware->file) != 0 ||
                StarRec_PAL_strcmp(voice->text, current->lingware->voice) != 0) {
                *state = 0;
            } else {
                *state = 1;
                if (StarRec_PAL_strcmp(name->text, current->voiceFile) == 0)
                    *state = 3;
            }
            if (*state == 0) {
                if (StarRec_PAL_MutexWait(engine->lingwareListMutex) != 0) {
                    ret = 1;
                } else {
                    if (Svox_FindLingware(engine->lingwares, file->text, voice->text, &found) != 0)
                        ret = 0;
                    else if (found != 0)
                        *state = 1;
                    if (StarRec_PAL_MutexSignal(engine->lingwareListMutex) != 0)
                        ret = 1;
                }
            }
        }
    }
    if (dir != 0)
        dynstring_deInit(&dir);
    if (name != 0)
        dynstring_deInit(&name);
    return ret;
}
