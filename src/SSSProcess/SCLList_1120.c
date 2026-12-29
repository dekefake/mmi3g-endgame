/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saop/saop.h"

int SaopFormat_Create(struct SaopFormat **out) __asm__("FUN_08091e38");

int SaopFormat_Create(struct SaopFormat **out)
{
    struct SaopFormat *fmt;
    int ret = 0;

    if (out == 0 || *out != 0)
        ret = 1;
    else {
        fmt = internStarRec_PAL_calloc(1, sizeof(*fmt));
        if (fmt == 0)
            ret = 2;
        else {
            fmt->channels = 0;
            fmt->encoding = 2;
            fmt->layout = 2;
            fmt->sampleRate = 0;
            fmt->outRate = 0;
            fmt->frames = 0;
            *out = fmt;
        }
    }
    return ret;
}

int SaopFormat_Destroy(struct SaopFormat **format) __asm__("FUN_08091e88");

int SaopFormat_Destroy(struct SaopFormat **format)
{
    int ret = 0;

    if (format == 0 || *format == 0)
        ret = 3;
    else {
        internStarRec_PAL_free(*format);
        *format = 0;
    }
    return ret;
}
