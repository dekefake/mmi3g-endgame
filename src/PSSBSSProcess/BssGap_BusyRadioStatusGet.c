/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

void BssGap_BusyRadioStatusGet(struct BssGap *g, void *req) __asm__("FUN_081b0a54");

void BssGap_BusyRadioStatusGet(struct BssGap *g, void *req)
{
    void *resp = 0;
    void *address = 0;
    void *role = 0;
    void *quality = 0;
    void *rssi = 0;
    void *txpwr = 0;

    if (GCFStruct_CreateRespHeader(req, &resp) != 0)
        CDispatcher_SendError2Router(bssgap.owner, "BusyRadioStatusGet(): GCFStruct_CreateRespHeader() failed.");
    else if (GCFStruct_InitListFV(&address, "address_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyRadioStatusGet(): GCFStruct_InitListFV() for GCF parameter 'address_list' failed.");
    else if (GCFStruct_InitListFV(&role, "connection_role_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyRadioStatusGet(): GCFStruct_InitListFV() for GCF parameter 'connection_role_list' failed.");
    else if (GCFStruct_InitListFV(&quality, "link_quality_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyRadioStatusGet(): GCFStruct_InitListFV() for GCF parameter 'link_quality_list' failed.");
    else if (GCFStruct_InitListFV(&rssi, "rssi_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyRadioStatusGet(): GCFStruct_InitListFV() for GCF parameter 'rssi_list' failed.");
    else if (GCFStruct_InitListFV(&txpwr, "tx_pwr_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyRadioStatusGet(): GCFStruct_InitListFV() for GCF parameter 'tx_pwr_list' failed.");
    else if (GCFStruct_AppendIdentFV(resp, "error", "BSS_GAP_ERROR_BUSY") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyRadioStatusGet(): GCFStruct_AppendIdentFV() for GCF parameter 'error' failed.");
    else if (GCFStruct_AppendFV(resp, address) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyRadioStatusGet(): GCFStruct_AppendFV() for GCF parameter 'address_list' failed.");
    else if (GCFStruct_AppendFV(resp, role) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyRadioStatusGet(): GCFStruct_AppendFV() for GCF parameter 'connection_role_list' failed.");
    else if (GCFStruct_AppendFV(resp, quality) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyRadioStatusGet(): GCFStruct_AppendFV() for GCF parameter 'link_quality_list' failed.");
    else if (GCFStruct_AppendFV(resp, rssi) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyRadioStatusGet(): GCFStruct_AppendFV() for GCF parameter 'rssi_list' failed.");
    else if (GCFStruct_AppendFV(resp, txpwr) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyRadioStatusGet(): GCFStruct_AppendFV() for GCF parameter 'tx_pwr_list' failed.");
    else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(bssgap.owner, "BusyRadioStatusGet(): CDispatcher_SendGCFStruct2Router() failed.");
    }
}
