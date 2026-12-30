/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

int GDM_BuildStatusReply(char **reply, struct GCFStruct *req, const char *status)
{
    int ret = 0;
    struct GCFStruct *resp = 0;
    char *msg = 0;

    if (reply == 0 || *reply != 0 || req == 0 || status == 0) {
        ret = 2;
    } else {
        if (GCFStruct_CreateRespHeader(req, &resp) != 0)
            ret = 4;
        else if (GCFStruct_AppendIdentFV(resp, "error", status) != 0)
            ret = 4;
        else if (GCFCreator_Create(resp, &msg) != 0)
            ret = 4;
        else
            *reply = msg;
        if (GCFStruct_FreeGCFStruct(resp) != 0)
            ret = 4;
    }
    return ret;
}
