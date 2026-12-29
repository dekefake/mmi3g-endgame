/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

int GDM_BuildVersionReply(char **reply, struct GCFStruct *req, void *def, unsigned int ndef, void *need, unsigned int nneed,
                          const char *status)
{
    int ret = 0;
    struct GCFStruct *resp = 0;
    char *msg = 0;

    if (reply == 0 || *reply != 0 || req == 0 || status == 0) {
        ret = 2;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        ret = 4;
    } else {
        if (GDM_AppendVersionList(resp, "def_version_list", def, ndef) != 0)
            ret = 4;
        else if (GDM_AppendVersionList(resp, "need_version_list", need, nneed) != 0)
            ret = 4;
        if (GCFStruct_AppendIdentFV(resp, "getversion_error", status) != 0)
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
