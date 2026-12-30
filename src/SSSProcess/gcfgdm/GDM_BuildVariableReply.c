/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

int GDM_BuildVariableReply(char **reply, struct GdmDb *db, struct GCFStruct *req, struct GdmResValue *result, int type,
                        const char *status)
{
    int ret = 0;
    struct GCFStruct *resp = 0;
    union GdmResSlot value;
    char *msg = 0;

    if (reply == 0 || *reply != 0 || req == 0 || status == 0) {
        ret = 2;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        ret = 4;
    } else {
        if (db == 0 || result == 0) {
            if (GCFStruct_AppendIntFV(resp, "value", 0) != 0)
                ret = 4;
        } else {
            if (result->type == 1)
                value.value = result->u.number;
            else
                value.ref = result;
            ret = GDM_AppendField(resp, db, type, &value, "value");
            if (ret != 0)
                ret = 4;
        }
        if (GCFStruct_AppendIdentFV(resp, "error", status) != 0)
            ret = 4;
        if (ret == 0) {
            if (GCFCreator_Create(resp, &msg) != 0)
                ret = 4;
            else
                *reply = msg;
        }
        if (GCFStruct_FreeGCFStruct(resp) != 0)
            ret = 4;
    }
    return ret;
}
