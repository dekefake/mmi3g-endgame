/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int BssGap_RespCommon(void **call, const char *error) __asm__("FUN_081aa30c");

int BssGap_DoneSupportedServicesGet(void **call, const char *error, void *enList, void *svcList) __asm__("FUN_081aba6c");

int BssGap_DoneSupportedServicesGet(void **call, const char *error, void *enList, void *svcList)
{
    int ok = 1;

    if (enList == 0 && GCFStruct_InitListFV(&enList, "enable_list") != 0) {
        ok = 0;
        CDispatcher_SendError2Router(bssgap.owner,
            "DoneSupportedServicesGet(): GCFStruct_InitListFV() for enable_list failed.");
    }
    if (svcList == 0 && GCFStruct_InitListFV(&svcList, "service_list") != 0) {
        ok = 0;
        CDispatcher_SendError2Router(bssgap.owner,
            "DoneSupportedServicesGet(): GCFStruct_InitListFV() for service_list failed.");
    }
    if (ok == 1) {
        if (GCFStruct_AppendFV(*call, enList) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(bssgap.owner,
                "DoneSupportedServicesGet(): GCFStruct_AppendFV() for GCF parameter 'enable_list' failed.");
        }
        if (GCFStruct_AppendFV(*call, svcList) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(bssgap.owner,
                "DoneSupportedServicesGet(): GCFStruct_AppendFV() for GCF parameter 'service_list' failed.");
        }
    }
    if (BssGap_RespCommon(call, error) == 0) {
        ok = 0;
        CDispatcher_SendError2Router(bssgap.owner, "DoneSupportedServicesGet(): RespCommon() failed.");
    }
    return ok;
}
