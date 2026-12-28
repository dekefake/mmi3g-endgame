/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int PhoneCtrlResult_ToString(int value, const char **s) __asm__("FUN_081498ec");

int PCtrl_GetInstanceProperties_Resp(struct PCtrl *p, void *gcf, const char *address, int result) __asm__("FUN_0814bac4");

int PCtrl_GetInstanceProperties_Resp(struct PCtrl *p, void *gcf, const char *address, int result)
{
    int ret = 0;
    const char *resultStr = "PHONE_CTRL_ERROR";

    if (p == 0)
        ret = 1;
    else if (gcf == 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "PCtrl_GetInstanceProperties_Resp(), invalid parameter \"pCallGCFStruct\".");
    } else {
        if (PhoneCtrlResult_ToString(result, &resultStr) == 1) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "PCtrl_GetInstanceProperties_Resp(), function call GCFStruct_AppendStringFV(address) failed.");
        }
        if (GCFStruct_AppendStringFV(gcf, "address", address) != 0) {
            ret = 1;
            resultStr = "PHONE_CTRL_ERROR";
            CDispatcher_SendError2Router(p->owner,
                "PCtrl_GetInstanceProperties_Resp(), function call GCFStruct_AppendStringFV(address) failed.");
        }
        if (GCFStruct_AppendIdentFV(gcf, "result", resultStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "PCtrl_GetInstanceProperties_Resp(), function call GCFStruct_AppendIdentFV(result) failed.");
        }
        if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "PCtrl_GetInstanceProperties_Resp(), function call CDispatcher_SendGCFStruct2Router() failed.");
        }
    }
    return ret;
}
