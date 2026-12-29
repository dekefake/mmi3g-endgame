/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "codecs.h"

int strtoi(const char *s, int len, int *value);
int StarRec_PAL_strcmp(const char *a, const char *b);
int StarRec_PAL_strlen(const char *s);
int StarRec_SRC_Write_open(void **converter, struct CodecRates *rates);
int StarRec_SRC_Write_close(void **converter);
int DecoderWbd11_SetParam(struct DecoderWbd11 *codec, const char *name, const char *value) __asm__("FUN_080a3a04");

int DecoderWbd11_SetParam(struct DecoderWbd11 *codec, const char *name, const char *value)
{
    int ret = 0;

    if (codec == 0 || codec->rates == 0 || codec->src == 0 || codec->mutex == 0)
        ret = 1;
    else if (name == 0)
        ret = 1;
    else if (value == 0)
        ret = 1;
    else if (codec->threaded != 1 || StarRec_PAL_MutexWait(codec->mutex) != 0)
        ret = 10;
    else if (codec->state != 0) {
        ret = 2;
        StarRec_PAL_MutexSignal(codec->mutex);
    } else {
        if (StarRec_PAL_strcmp("OutputSampleRateID", name) == 0) {
            int rate = 0;
            int len = StarRec_PAL_strlen(value);

            if (len > 3u && strtoi(value, len, &rate) == 1 && rate > 0) {
                int old = codec->rates->output;

                if (rate != old) {
                    codec->rates->output = rate;
                    if (StarRec_SRC_Write_close(&codec->src) == 0) {
                        if (StarRec_SRC_Write_open(&codec->src, codec->rates) != 0) {
                            ret = 10;
                            codec->rates->output = old;
                            StarRec_SRC_Write_open(&codec->src, codec->rates);
                        }
                    } else
                        ret = 10;
                }
            } else
                ret = 10;
        } else
            ret = 10;
        if (StarRec_PAL_MutexSignal(codec->mutex) != 0)
            ret = 10;
    }
    return ret;
}
