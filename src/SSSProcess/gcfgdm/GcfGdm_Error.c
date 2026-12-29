/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdm_Error(struct GdmChan *c, const char *msg)
{
    int ret = 0;
    struct DynString *ds = 0;
    struct GdmData *d;

    if (c == 0 || c->ctx == 0 || msg == 0) {
        ret = 1;
    } else {
        d = c->ctx;
        StarRec_PAL_MutexWait(d->mutex);
        if (d->disp == 0 || d->name == 0) {
            ret = 1;
        } else {
            ret = 1;
            if (dynstring_init(&ds) == 0) {
                if (dynstring_append(ds, "CTRL ERRO %s MSG='%s';", *d->name, msg) == 0)
                    ret = GcfGdm_Dispatch(d->disp, ds->text, c, 1);
                if (dynstring_deInit(&ds) != 0)
                    ret = 1;
            }
        }
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
