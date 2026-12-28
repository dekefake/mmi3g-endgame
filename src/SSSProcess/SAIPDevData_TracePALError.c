/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saip.h"

const char *StarRec_PAL_AudioIn_GetErrorText(int err);

int SAIPDevData_TracePALError(struct SAIPDevData *e, int err, const char *fn, const char *call, const char *name) __asm__("FUN_080f7be0");

int SAIPDevData_TracePALError(struct SAIPDevData *e, int err, const char *fn, const char *call, const char *name)
{
    int ret;
    const char *id;
    dynstring_t *ds;
    const char *text;

    ds = 0;
    id = 0;
    ret = 1;

    if (e == 0)
        ret = 3;
    else {
        text = StarRec_PAL_AudioIn_GetErrorText(err);
        if (text == 0)
            ret = 3;
        else if (SAIPDevCBData_GetDevId(e->cb, &id) == 1)
            ret = 3;
        else if (dynstring_init(&ds) != 0)
            ret = 3;
        else if (dynstring_append(ds, "%s:%s(devId %s): %s returned: %s.", name, fn, id, call, text) != 0)
            ret = 3;
        if (ret == 1 && ds != 0)
            SAIPDevCBData_Trace(e->cb, ds->str);
        if (ds != 0)
            dynstring_deInit(&ds);
    }
    return ret;
}
