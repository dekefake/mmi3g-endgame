/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int StarRec_PAL_MutexTryWait(void *mutex);
int StarRec_PAL_SemaWait(void *sema);
int DecoderTts_GetParam(struct DecoderTts *codec, const char *name, char *value, unsigned int *size) __asm__("FUN_080dc898");

int DecoderTts_GetParam(struct DecoderTts *handle, const char *name, char *value, unsigned int *size)
{
    unsigned int n;
    unsigned int len;
    int ret = 0;
    struct DecoderTts *codec = handle;
    unsigned int i = 0;
    int done = 0;

    if (codec == 0 || name == 0 || size == 0) {
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(codec->mutex) != 0) {
            ret = 10;
            codec->preprocBusy = 0;
        } else {
            if (StarRec_PAL_strcmp("PreProcData", name) == 0) {
                done = 1;
                codec->preprocBusy = 1;
                if (*(struct Stts *volatile *)&codec->stts == 0) {
                    ret = 2;
                    codec->preprocBusy = 0;
                } else if (codec->state != 0) {
                    ret = 2;
                    codec->preprocBusy = 0;
                } else if (value == 0) {
                    ret = 1;
                    codec->preprocBusy = 0;
                } else if (*size == 0) {
                    if (codec->preproc != 0) {
                        ret = 10;
                        codec->preprocBusy = 0;
                    } else if (STTS_SynthToBuffer(value, stts_engine, codec->stts, &codec->preproc, (int)size) != 0) {
                        ret = 10;
                        codec->preprocBusy = 0;
                    }
                } else if (StarRec_PAL_memcpy(value, codec->preproc, *size) == 0) {
                    ret = 10;
                    codec->preprocBusy = 0;
                } else {
                    codec->preproc = 0;
                    codec->preprocBusy = 0;
                }
            }
            if (StarRec_PAL_MutexSignal(codec->mutex) != 0)
                ret = 10;
        }
        if (!done) {
            if ((value == 0 && *size != 0) || (value != 0 && *size == 0)) {
                ret = 1;
            } else if (StarRec_PAL_MutexWait(codec->textMutex) != 0) {
                ret = 10;
            } else {
                StarRec_PAL_memset(codec->data, 0, 512);
                StarRec_PAL_sprintf(codec->data, "%s", name);
                codec->pending = 1;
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
                        if (StarRec_PAL_MutexSignal(codec->dataMutex) != 0)
                            ret = 10;
                        break;
                    case 1:
                        if (StarRec_PAL_SemaWait(codec->textSema) != 0)
                            ret = 10;
                        break;
                    }
                }
            }
            if (ret == 0) {
                n = StarRec_PAL_strlen(codec->data);
                i = 0;
                while (i < n && ret == 0) {
                    if (codec->data[i] == '=') {
                        do {
                            i++;
                        } while (codec->data[i] == ' ');
                        len = n - i;
                        if (*size == 0) {
                            *size = len + 1;
                            i = n;
                        } else if (*size < len + 1) {
                            ret = 10;
                        } else {
                            StarRec_PAL_strncpy(value, codec->data + i, len);
                            i = n;
                        }
                    }
                    i++;
                }
            }
        }
    }
    return ret;
}
