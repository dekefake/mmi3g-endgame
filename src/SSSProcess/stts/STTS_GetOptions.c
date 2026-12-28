/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "stts.h"

void *memset(void *p, int c, unsigned int size);
int SttsOption_Match(const char *name, const char **pos) __asm__("FUN_080ddaa4");
int STTS_GetSampleRate(struct Stts *stts, int *value) __asm__("FUN_080dde58");
int STTS_GetSampleSize(struct Stts *stts, int *value) __asm__("FUN_080dde72");
int STTS_FindVoiceName(struct SttsEngine *engine, const char **pos, char *voice, int size) __asm__("FUN_080dde8c");
int STTS_ListLanguages(struct SttsEngine *engine, char *langs, int size) __asm__("FUN_080ddf08");

int STTS_GetOptions(struct SttsEngine *engine, struct Stts *stts, char *text, int size)
{
    char joined[512] = "";
    char result[512] = "";
    char option[512] = "";
    char langs[512];
    char voices[512];
    int ret = 0;
    int speed = 0;
    int volume = 0;
    int pitch = 0;
    int minSpeed = 0;
    int minVolume = 0;
    int minPitch = 0;
    int maxSpeed = 0;
    int maxVolume = 0;
    int maxPitch = 0;
    int rate = 0;
    int bytes = 0;
    const char *pos = 0;
    const char *sep;
    const char *name;

    if (engine == 0 || text == 0 || size <= 0) {
        ret = 1;
    } else {
        if (STTS_CheckHandle(engine, stts) != 0)
            stts = 0;
        pos = text;
        sep = "";
        while (*pos != 0 && ret == 0) {
            if (SttsOption_Match(name = "Speed", &pos) == 0) {
                ret = STTS_GetSpeed(stts, &speed);
                if (ret == 0)
                    StarRec_PAL_sprintf(option, "%s=%i", name, speed);
            } else if (SttsOption_Match(name = "Volume", &pos) == 0) {
                ret = STTS_GetVolume(stts, &volume);
                if (ret == 0)
                    StarRec_PAL_sprintf(option, "%s=%i", name, volume);
            } else if (SttsOption_Match(name = "Pitch", &pos) == 0) {
                ret = STTS_GetPitch(stts, &pitch);
                if (ret == 0)
                    StarRec_PAL_sprintf(option, "%s=%i", name, pitch);
            } else if (SttsOption_Match(name = "MinSpeed", &pos) == 0) {
                ret = STTS_GetMinMaxSpeed(stts, &minSpeed, &maxSpeed);
                if (ret == 0)
                    StarRec_PAL_sprintf(option, "%s=%i", name, minSpeed);
            } else if (SttsOption_Match(name = "MinVolume", &pos) == 0) {
                ret = STTS_GetMinMaxVolume(stts, &minVolume, &maxVolume);
                if (ret == 0)
                    StarRec_PAL_sprintf(option, "%s=%i", name, minVolume);
            } else if (SttsOption_Match(name = "MinPitch", &pos) == 0) {
                ret = STTS_GetMinMaxPitch(stts, &minPitch, &maxPitch);
                if (ret == 0)
                    StarRec_PAL_sprintf(option, "%s=%i", name, minPitch);
            } else if (SttsOption_Match(name = "MaxSpeed", &pos) == 0) {
                ret = STTS_GetMinMaxSpeed(stts, &minSpeed, &maxSpeed);
                if (ret == 0)
                    StarRec_PAL_sprintf(option, "%s=%i", name, maxSpeed);
            } else if (SttsOption_Match(name = "MaxVolume", &pos) == 0) {
                ret = STTS_GetMinMaxVolume(stts, &minVolume, &maxVolume);
                if (ret == 0)
                    StarRec_PAL_sprintf(option, "%s=%i", name, maxVolume);
            } else if (SttsOption_Match(name = "MaxPitch", &pos) == 0) {
                ret = STTS_GetMinMaxPitch(stts, &minPitch, &maxPitch);
                if (ret == 0)
                    StarRec_PAL_sprintf(option, "%s=%i", name, maxPitch);
            } else if (SttsOption_Match(name = "SampleRate", &pos) == 0) {
                ret = STTS_GetSampleRate(stts, &rate);
                if (ret == 0)
                    StarRec_PAL_sprintf(option, "%s=%i", name, stts->f0[4]);
            } else if (SttsOption_Match(name = "BytesPerSample", &pos) == 0) {
                ret = STTS_GetSampleSize(stts, &bytes);
                if (ret == 0)
                    StarRec_PAL_sprintf(option, "%s=%i", name, bytes);
            } else if (SttsOption_Match(name = "VoiceID", &pos) == 0) {
                if (stts != 0)
                    StarRec_PAL_sprintf(option, "%s=%s", name, stts->voice);
            } else if (SttsOption_Match(name = "Lang", &pos) == 0) {
                if (stts != 0)
                    StarRec_PAL_sprintf(option, "%s=%s", name, stts->lang);
            } else if (SttsOption_Match(name = "AvailLang", &pos) == 0) {
                ret = STTS_ListLanguages(engine, langs, 511 - StarRec_PAL_strlen(name));
                if (ret == 0)
                    StarRec_PAL_sprintf(option, "%s=%s", name, langs);
            } else if (SttsOption_Match(name = "AvailVoiceID", &pos) == 0) {
                int len = 511 - StarRec_PAL_strlen(name);
                if (len > 0) {
                    ret = STTS_FindVoiceName(engine, &pos, voices, len);
                    if (ret == 0)
                        StarRec_PAL_sprintf(option, "%s=%s", name, voices);
                } else {
                    ret = 1;
                }
            } else {
                ret = 1;
            }
            if (ret == 0) {
                StarRec_PAL_sprintf(joined, "%s%s%s", result, sep, option);
                sep = ",";
                StarRec_PAL_strcpy(result, joined);
            }
        }
        if (ret == 0) {
            int len = StarRec_PAL_strlen(result);

            if (len > size || len == 0)
                ret = 1;
            else
                StarRec_PAL_strcpy(text, result);
        }
    }
    return ret;
}
