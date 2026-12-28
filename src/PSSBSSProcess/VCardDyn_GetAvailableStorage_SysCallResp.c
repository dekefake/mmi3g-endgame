/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int VcardResult_toStr(int value, const char **s) __asm__("FUN_080a0784");

int VCardDyn_GetAvailableStorage_SysCallResp(struct VCardDyn *p, void *gcf, int deviceId, int result) __asm__("FUN_080a1e1c");

int VCardDyn_GetAvailableStorage_SysCallResp(struct VCardDyn *p, void *gcf, int deviceId, int result)
{
    int ret = 0;
    const char *resultStr = "VCARD_RESULT_SYSTEM_ERROR";

    if (p == 0)
        ret = 1;
    else if (gcf == 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "VCardDyn_GetAvailableStorage_SysCallResp(), invalid parameter \"pCallGCFStruct\".");
    } else {
        if (VcardResult_toStr(result, &resultStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "VCardDyn_GetAvailableStorage_SysCallResp(), function DD_DeviceDataResultString() failed.");
        }
        if (GCFStruct_AppendIntFV(gcf, "device_id", deviceId) != 0) {
            ret = 1;
            resultStr = "VCARD_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(p->owner,
                "VCardDyn_GetAvailableStorage_SysCallResp(), function call GCFStruct_AppendIdentListFV(device_id) failed.");
        }
        if (GCFStruct_AppendIdentFV(gcf, "result", resultStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "VCardDyn_GetAvailableStorage_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
        }
        if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "VCardDyn_GetAvailableStorage_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
        }
    }
    return ret;
}
