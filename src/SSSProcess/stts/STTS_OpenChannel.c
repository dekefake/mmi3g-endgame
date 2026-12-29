/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int StarRec_PAL_printf(const char *fmt, ...);
int Svox_Init(struct DynString *dir, struct SttsConfig *config, struct SvoxEngine **out) __asm__("FUN_080e2a38");
int Svox_Open(struct SvoxEngine *engine, struct SttsConfig *config, struct DynString *voice, struct DynString *dir, void *open,
    void *write, void *close, void *data, struct Svox **out, void *channelData) __asm__("FUN_080e2530");
int SttsText_Load(const char *path, void *map) __asm__("FUN_080dd7f0");
int STTS_InitDecoders(struct Stts *stts) __asm__("FUN_080dcd74");
int STTS_Release(struct SttsEngine *engine, struct Stts *stts) __asm__("FUN_080dd3bc");
int STTS_Fail(int error, const char *text, struct Stts **stts) __asm__("FUN_080dd594");
int STTS_OpenChannel(const char *name, struct SttsEngine *engine, struct Stts **out) __asm__("FUN_080deb74");

static inline int STTS_CreateChannel(struct Stts **out, struct SttsEngine *engine, const char *name)
{
    int ret = 0;
    struct Stts *stts = 0;

    if (out == 0 || name == 0 || engine == 0) {
        ret = 1;
    } else {
        *out = 0;
        if (engine->f1040 != 193) {
            stts = internStarRec_PAL_calloc(1, sizeof(*stts));
            if (stts == 0)
                ret = 11;
        }
        if (ret == 0) {
            engine->f1040 = 0;
            stts->magic = 193;
            stts->decoderMgr = 0;
            stts->voice[0] = 0;
            stts->type = STTS_TYPE_NONE;
            stts->decoderName = 0;
            stts->blockSize = 0;
            stts->f1092 = 0;
            stts->converted = 0;
            stts->ansi = 0;
            stts->ansiSize = 0;
            stts->callback = 0;
            stts->callbackArg = 0;
            stts->f28 = 0;
            stts->f32 = 0;
            stts->mutex = 0;
            SttsText_Load("", &stts->phonemeMap);
            stts->engine = engine;
            if (SttsConfig_Create(&stts->config, engine->configMgr, engine->decoders) != 0
                || dynstring_init(&stts->str) != 0)
                ret = 1;
            if (STTS_GetSynthesizer(stts, name, stts->str, &stts->type) != 0) {
                ret = 6;
            } else {
                ret = STTS_CheckLang(stts->config, stts->str->text);
                if (ret == 6 || STTS_CheckVoice(stts->config, name) != 0
                    || SttsConfig_GetLang(stts->config, stts->lang) != 0
                    || dynstring_init((struct DynString **)&stts->f1092) != 0 || dynstring_init(&stts->converted) != 0
                    || StarRec_PAL_MutexInit(&stts->mutex) != 0 || StarRec_PAL_strlen(name) > 511u) {
                    ret = 1;
                } else {
                    StarRec_PAL_strncpy(stts->voice, name, 512);
                    stts->voice[511] = 0;
                }
            }
        }
        if (ret != 0) {
            if (stts != 0) {
                if (STTS_Release(engine, stts) != 0)
                    ret = 1;
                stts = 0;
            }
        }
        *out = stts;
    }
    return ret;
}

int STTS_OpenChannel(const char *name, struct SttsEngine *engine, struct Stts **out)
{
    int speed = -1;
    int volume = 0;
    int ret = 0;

    if (STTS_CheckEngine(engine) != 0)
        return 4;
    ret = STTS_CreateChannel(out, engine, name);
    if (ret != 0) {
        STTS_Release(engine, *out);
        *out = 0;
    } else {
        if ((*out)->type == STTS_TYPE_SVOX) {
            int pitch = 0;
            struct DynString *dir = 0;

            if (dynstring_init(&dir) != 0)
                return STTS_Fail(1, "dynstring_init() failed!", out);
            if (engine->svox == 0 && Svox_Init((*out)->str, (*out)->config, &engine->svox) != 0) {
                dynstring_deInit(&dir);
                return STTS_Fail(9, "STTS_SVOX4_Init() failed!", out);
            }
            ret = Svox_Open(engine->svox, (*out)->config, (*out)->str, dir, Svox_OutputCallback, 0,
                0, *out, &(*out)->svox, &(*out)->sampleRate);
            if (ret != 0 || (ret = STTS_InitDecoders(*out)) != 0) {
                dynstring_deInit(&dir);
                return STTS_Fail(9, "STTS_SVOX4_InitInstance() failed!", out);
            }
            (*out)->sampleSize = STTS_TYPE_SVOX;
            if (SttsConfig_GetSpeed((*out)->config, &speed, 20, 500, 100) == 0)
                STTS_SetSpeedInRange(*out, speed, 20, 500, "svox4");
            if (SttsConfig_GetVolume((*out)->config, &volume, 0, 100, 100) == 0)
                STTS_SetVolumeInRange(*out, volume, 0, 100, "svox4");
            if (SttsConfig_GetPitch((*out)->config, &pitch, 50, 200, 100) == 0)
                STTS_SetPitchInRange(*out, pitch, 50, 200, "svox4");
            if (SttsConfig_GetPhonemeMapFile((*out)->config, (*out)->str) == 0) {
                if (SttsText_Load((*out)->str->text, &(*out)->phonemeMap) != 0) {
                    StarRec_PAL_printf("STTS Warning: ");
                    StarRec_PAL_printf("Could not load Pho_Map!");
                    StarRec_PAL_printf("\n");
                }
            }
            (*out)->type = STTS_TYPE_SVOX;
            if (dir != 0)
                dynstring_deInit(&dir);
        } else {
            return STTS_Fail(1, "STTS_OpenChannel:  unsupported tts_type", out);
        }
    }
    return ret;
}
