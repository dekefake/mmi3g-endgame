/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "lexfind.h"

int Rps_SetText(struct Rps *rps, const char *name, const char *text)
{
    void *value = Rps_GetValue(rps, name);
    int err = Rps_CopyText(value, text, StarRec_PAL_strlen(text));
    const char *msg;

    if (err != 0) {
        msg = err == -5 ? "no space left on heap" : "unknown parameter error";
        StarRec_PAL_strcpy(rps->buf, msg);
    }
    return err;
}
