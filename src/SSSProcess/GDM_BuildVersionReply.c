/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */

int GCFStruct_CreateRespHeader(void *req, void **resp);
int GCFStruct_AppendIdentFV(void *resp, const char *name, const char *value);
int GCFCreator_Create(void *resp, char **msg);
int GCFStruct_FreeGCFStruct(void *resp);
int GDM_AppendVersionList(void *resp, const char *name, void *list, unsigned int n) __asm__("FUN_080514ec");

int GDM_BuildVersionReply(char **reply, void *req, void *def, unsigned int ndef, void *need, unsigned int nneed,
                          const char *status) __asm__("FUN_08052b04");

int GDM_BuildVersionReply(char **reply, void *req, void *def, unsigned int ndef, void *need, unsigned int nneed,
                          const char *status)
{
    int ret = 0;
    void *resp = 0;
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
