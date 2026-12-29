/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

unsigned int StarRec_PAL_strlen(const char *s);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n);

int GcfGdm_ChanRegister(struct GdmChan *c)
{
    int ret = 0;
    char **name = 0;
    struct GdmEntry *e = 0;
    struct DynString *ds = 0;
    struct GdmData *ctx;

    if (c == 0 || c->ctx == 0) {
        ret = 1;
    } else if (GcfGdmData_GetEntries(ctx = c->ctx, &e) != 0 || GcfGdmData_GetName(ctx, &name) != 0 || dynstring_init(&ds) != 0) {
        ret = 4;
    } else {
    if (GcfGdmData_LoadConfig(ctx) != 0) {
        ret = 4;
        GcfGdm_Error(c, "Error while reading config file");
    } else if (dynstring_append(ds, "CTRL REGS %s %s", *name, e->params) != 0) {
        ret = 4;
    } else if (GcfGdm_Send(c, ds->text) != 0) {
        GcfGdmData_SetState(ctx, 1);
        GcfGdm_SendError(c, 7, 24, 0);
        ret = 4;
    } else {
        e++;
        GcfGdmData_SetState(ctx, 2);
        while (StarRec_PAL_strncmp("REGF", e->name, 4) != 0 && ret == 0) {
            if (dynstring_reset(ds) != 0) {
                ret = 4;
            } else {
                int r;
                if (StarRec_PAL_strncmp("svc_name", e->name, StarRec_PAL_strlen(*name)) == 0)
                    r = dynstring_append(ds, "CTRL REGC %s CALL=%s %s", *name, *name, e->params);
                else
                    r = dynstring_append(ds, "CTRL REGC %s CALL=%s %s", *name, e->name, e->params);
                if (r != 0) {
                    ret = 4;
                } else if (GcfGdm_Send(c, ds->text) != 0) {
                    GcfGdmData_SetState(ctx, 1);
                    GcfGdm_SendError(c, 7, 24, 0);
                    ret = 4;
                } else {
                    e++;
                }
            }
        }
        if (ret == 0) {
            if (dynstring_reset(ds) != 0 || dynstring_append(ds, "CTRL REGF %s %s ", *name, e->params) != 0) {
                ret = 4;
            } else if (GcfGdm_Send(c, ds->text) != 0) {
                GcfGdmData_SetState(ctx, 1);
                GcfGdm_SendError(c, 7, 24, 0);
                ret = 4;
            }
        }
    }
    if (dynstring_deInit(&ds) != 0)
        ret = 4;
    }
    return ret;
}
