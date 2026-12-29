/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

void internStarRec_PAL_free(void *p);

int GcfGdm_SetStateName(struct GdmChan *c, const char *state)
{
    int ret = 0;
    void *parser = 0;
    char *text = 0;
    char *cmd = 0;
    struct GCFStruct *hdr = 0;
    struct GdmData *d;
    int err;

    if (c == 0)
        return 1;
    d = c->ctx;
    GcfGdmData_SetDebugWait(d, 0);
    GcfGdmData_GetThreadParser(d, &parser);
    if (GcfGdmData_GetRequest(d, &text) != 0) {
        ret = 4;
    } else if ((err = GCFParse_ParseHeader(parser, text, &hdr)) != 0) {
        GcfGdm_ReportError(c, 4, err);
        ret = 4;
    } else {
        if (GDM_BuildErrorReply(&cmd, hdr, state) != 0) {
            GcfGdm_SendError(c, 0, 25, 0);
            ret = 4;
        } else {
            if (GcfGdm_Send(c, cmd) != 0)
                ret = 4;
            internStarRec_PAL_free(cmd);
            cmd = 0;
        }
        GCFParse_FreeGCFStruct(parser, hdr);
    }
    return ret;
}
