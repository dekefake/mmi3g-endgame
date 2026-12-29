/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

void GcfGdm_ChanConfig(struct GdmChan *c, const char *msg)
{
    struct GCFStruct *gcf = 0;
    void *parser = 0;
    struct GdmData *ctx;

    if (c == 0 || msg == 0) {
        GcfGdm_Error(c, "Invalide handle");
    } else {
        ctx = c->ctx;
        GcfGdmData_GetParser(ctx, &parser);
        if (GCFParse_Parse(parser, msg, &gcf) != 0) {
            GcfGdm_Error(c, "Failed to parse CTRL CNFG message");
        } else {
            GcfGdmData_SetGddName(ctx, gcf);
            if (GCFParse_FreeGCFStruct(parser, gcf) != 0)
                GcfGdm_SendError(c, 4, 20, 0);
        }
    }
}
