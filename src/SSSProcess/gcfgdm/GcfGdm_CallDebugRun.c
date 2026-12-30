/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdm_CallDebugRun(struct GdmChan *c, char *msg, struct GCFStruct *req)
{
    struct GdmData *d = 0;
    char *reply = 0;
    int mode = 0;
    int ret = 1;
    int err;

    if (c == 0 || msg == 0 || req == 0) {
    } else if (d = c->ctx, req->type == GCF_ABRT) {
        GcfGdm_Reset(c);
        if (GcfGdm_SetStateName(c, "OK") != 0)
            GcfGdm_SendError(c, 0, 24, 0);
    } else if (req->type == GCF_CALL) {
        GcfGdmData_GetMode(d, &mode);
        if (mode != 1) {
            if (GDM_BuildErrorReply(&reply, req, "ERROR") != 0) {
                GcfGdm_SendError(c, 0, 25, 0);
            } else {
                if (GcfGdm_Send(c, reply) != 0)
                    GcfGdm_SendError(c, 0, 24, 0);
                err = GDM_FreeMsg(&reply);
                if (err != 0)
                    GcfGdm_SendError(c, 0, err, 0);
            }
            ret = 1;
        } else {
            GcfGdmData_SetRequest(d, msg);
            if (GcfGdm_Connect(c, msg, 1) == 1) {
                GcfGdmData_SetMode(d, 2);
                ret = 2;
            }
        }
    }
    return ret;
}
