/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

void *memcpy(void *to, const void *from, unsigned int size);
void *memset(void *to, int c, unsigned int size);
int strtoi(const char *text, int size, int *value);
int StarRec_PAL_SemaWait(void *sema);
int STTS_OpenChannel(const char *name, struct SttsEngine *engine, struct Stts **out) __asm__("FUN_080deb74");
int STTS_Release(struct SttsEngine *engine, struct Stts *stts) __asm__("FUN_080dd3bc");
int StarRec_PAL_MutexTryWait(void *mutex);
int StarRec_SRC_Write_open(void **src, struct CodecRates *rates);
int StarRec_SRC_Write_close(void **src);
int DecoderTts_SetParam(struct DecoderTts *handle, const char *name, const char *value) __asm__("FUN_080dc37c");

extern int stts_users;

static inline int DecoderTts_Request(struct DecoderTts *handle, const char *name, const char *value)
{
    struct DecoderTts *codec = handle;
    int ret = 0;
    char *text;

    if (codec == 0 || name == 0 || value == 0) {
        ret = 1;
    } else if (*name == 0 || *value == 0) {
        ret = 1;
    } else {
        text = internStarRec_PAL_calloc(StarRec_PAL_strlen(name) + StarRec_PAL_strlen(value) + 2, 1);
        if (text == 0) {
            ret = 5;
        } else {
            StarRec_PAL_sprintf(text, "%s=%s", name, value);
            if (StarRec_PAL_MutexWait(codec->textMutex) != 0) {
                ret = 10;
            } else {
                codec->text = text;
                text = 0;
                if (StarRec_PAL_MutexSignal(codec->textMutex) != 0) {
                    ret = 10;
                } else {
                    switch (StarRec_PAL_MutexTryWait(codec->dataMutex)) {
                    default:
                        ret = 10;
                        break;
                    case 0:
                        ret = SttsOutput_Close(codec);
                        if (ret != 0)
                            ret = 10;
                        if (StarRec_PAL_SemaWait(codec->textSema) != 0)
                            ret = 10;
                        if (StarRec_PAL_MutexSignal(handle->dataMutex) != 0)
                            ret = 10;
                        break;
                    case 1:
                        if (StarRec_PAL_SemaWait(codec->textSema) != 0)
                            ret = 10;
                        break;
                    }
                }
            }
            if (ret != 0) {
                if (text != 0)
                    internStarRec_PAL_free(text);
            }
        }
    }
    return ret;
}

int DecoderTts_SetParam(struct DecoderTts *handle, const char *name, const char *value)
{
    int ret = 0;
    int request = 0;
    char text[512] = "SampleRate";
    struct DecoderTts *codec;

    codec = handle;

    if (handle == 0 || name == 0 || value == 0) {
        ret = 1;
    } else if (*name == 0) {
        ret = 1;
    } else if (handle->rates == 0) {
        ret = 1;
    } else if (StarRec_PAL_MutexWait(handle->mutex) != 0) {
        ret = 10;
    } else {
        if (StarRec_PAL_strcmp("VoiceID", name) == 0) {
            if (codec->state != 0) {
                ret = 2;
            } else if (*value == 0) {
                if (codec->stts != 0) {
                    if (STTS_Release(stts_engine, codec->stts) != 0) {
                        ret = 10;
                    } else {
                        codec->stts = 0;
                        stts_users--;
                    }
                }
            } else if (codec->stts == 0) {
                switch (STTS_OpenChannel(value, stts_engine, &codec->stts)) {
                case 0:
                    stts_users++;
                    if (STTS_SetCallback(stts_engine, codec->stts, STTS_FireText, codec) != 0) {
                        ret = 10;
                    } else if (STTS_GetOptions(stts_engine, codec->stts, text, sizeof(text)) != 0) {
                        ret = 10;
                    } else {
                        int input = codec->rates->input;
                        int n = StarRec_PAL_strlen("SampleRate");

                        if (StarRec_PAL_strncmp(text, "SampleRate", n) == 0 && text[n] == '=') {
                            n++;
                            if (strtoi(text + n, StarRec_PAL_strlen(text + n), &codec->rates->input) != 1) {
                                ret = 10;
                            } else if (StarRec_SRC_Write_close(&codec->converter) != 0) {
                                ret = 10;
                            } else {
                                codec->converter = 0;
                                if (StarRec_SRC_Write_open(&codec->converter, codec->rates) != 0) {
                                    ret = 10;
                                    codec->rates->input = input;
                                    StarRec_SRC_Write_open(&codec->converter, codec->rates);
                                }
                            }
                        } else {
                            ret = 10;
                        }
                    }
                    break;
                case 6:
                case 7:
                    ret = 3;
                    break;
                case 9:
                    ret = 4;
                    break;
                default:
                    ret = 10;
                    break;
                }
            } else {
                request = 1;
            }
        } else if (StarRec_PAL_strcmp("OutputSampleRateID", name) == 0) {
            if (codec->state != 0) {
                ret = 2;
            } else {
                int rate = 0;
                unsigned int len = StarRec_PAL_strlen(value);

                if (len > 3 && strtoi(value, len, &rate) == 1 && rate > 0) {
                    int output = codec->rates->output;

                    if (rate != output) {
                        codec->rates->output = rate;
                        if (StarRec_SRC_Write_close(&codec->converter) != 0) {
                            ret = 10;
                        } else if (StarRec_SRC_Write_open(&codec->converter, codec->rates) != 0) {
                            ret = 10;
                            codec->rates->output = output;
                            StarRec_SRC_Write_open(&codec->converter, codec->rates);
                        }
                    }
                } else {
                    ret = 10;
                }
            }
        } else if (StarRec_PAL_strcmp("TTSScrapTimeID", name) == 0) {
            if (codec->state != 0) {
                ret = 2;
            } else {
                int scrap = 0;

                if (strtoi(value, StarRec_PAL_strlen(value), &scrap) == 1 && scrap > 0)
                    codec->latency = (unsigned int)(scrap * codec->rates->output) / 1000;
                else
                    ret = 10;
            }
        } else if (codec->stts == 0) {
            ret = 10;
        } else if (StarRec_PAL_strcmp("Mode", name) == 0) {
            if (StarRec_PAL_strcmp("DecodePreProcData", value) == 0) {
                codec->kind = 2;
            } else {
                if (StarRec_PAL_strcmp("TTS_FILETYPE_PLAIN", value) == 0)
                    codec->options = 0;
                else if (StarRec_PAL_strcmp("TTS_FILETYPE_SMS", value) == 0)
                    codec->options = 1;
                else if (StarRec_PAL_strcmp("TTS_FILETYPE_TMC", value) == 0)
                    codec->options = 2;
                else if (StarRec_PAL_strcmp("TTS_FILETYPE_EMAIL", value) == 0)
                    codec->options = 3;
                else if (StarRec_PAL_strcmp("TTS_FILETYPE_WWW", value) == 0)
                    codec->options = 4;
                else
                    ret = 1;
                if (ret == 0)
                    codec->kind = 1;
            }
        } else if (StarRec_PAL_strcmp("Reset", name) == 0) {
            if (codec->state != 0)
                ret = 2;
            else
                codec->kind = 0;
        } else {
            request = 1;
        }
        if (StarRec_PAL_MutexSignal(codec->mutex) != 0)
            ret = 10;
        else if ((request == 1) & (ret == 0)) {
            ret = DecoderTts_Request(codec, name, value);
            if (ret != 0)
                ret = 10;
        }
    }
    return ret;
}
