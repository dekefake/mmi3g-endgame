/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdm_CallGetVariable(struct GdmChan *c, char *msg, struct GCFStruct *req)
{
    int err = 0;
    char *reply = 0;
    struct Gdm *gdm = 0;

    if (c == 0 || msg == 0 || req == 0) {
    } else {
        GcfGdmData_GetGdm(c->ctx, &gdm);
        if (req->type == GCF_ABRT) {
        } else if (req->type == GCF_CALL) {
            err = GDM_GetVariable(gdm, msg, &reply);
            if (err != 0) {
                GcfGdm_SendError(c, 0, err, 0);
                if (reply == 0 && GDM_BuildVariableReply(&reply, 0, req, 0, 0, "ERROR") != 0)
                    GcfGdm_SendError(c, 0, 25, 0);
            }
            if (reply != 0) {
                if (GcfGdm_Send(c, reply) != 0)
                    GcfGdm_SendError(c, 0, 24, 0);
                err = GDM_FreeMsg(&reply);
                if (err != 0)
                    GcfGdm_SendError(c, 0, err, 0);
            }
        }
    }
    return 1;
}
