/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RadioEntry {
    char addr[18];
    unsigned char role;
    char pad;
    signed char rssi;
    signed char txPwr;
    unsigned char quality;
};

struct BssGap {
    void *owner;
    char pad04[0x5c0 - 0x4];
    void *radioCall;
    void *radioTimer;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int StringList_Append(void *list, void *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int BssGap_RespCommon(void **call, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespRadioStatusGet(const char *error, int num, struct RadioEntry *e) __asm__("FUN_081adc48");

int BssGap_RespRadioStatusGet(const char *error, int num, struct RadioEntry *e)
{
    int ok = 0;
    void *addrs = 0;
    void *roles = 0;
    void *quality = 0;
    void *rssi = 0;
    void *txPwr = 0;
    const char *role;
    int i;

    if (bssgap.radioCall == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespRadioStatusGet(): invalid response.");
    else if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(bssgap.radioTimer) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespRadioStatusGet(): BSS_StopTimer() failed.");
    else if (GCFStruct_InitListFV(&addrs, "address_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespRadioStatusGet(): GCFStruct_InitListFV() for GCF parameter 'address_list' failed.");
    else if (GCFStruct_InitListFV(&roles, "connection_role_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespRadioStatusGet(): GCFStruct_InitListFV() for GCF parameter 'connection_role_list' failed.");
    else if (GCFStruct_InitListFV(&quality, "link_quality_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespRadioStatusGet(): GCFStruct_InitListFV() for GCF parameter 'link_quality_list' failed.");
    else if (GCFStruct_InitListFV(&rssi, "rssi_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespRadioStatusGet(): GCFStruct_InitListFV() for GCF parameter 'rssi_list' failed.");
    else if (GCFStruct_InitListFV(&txPwr, "tx_pwr_list") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespRadioStatusGet(): GCFStruct_InitListFV() for GCF parameter 'tx_pwr_list' failed.");
    else {
        for (i = 0; i < num; i++) {
            if (e[i].role == 0)
                role = "BSS_GAP_CONNECTION_ROLE_MASTER";
            else if (e[i].role == 1)
                role = "BSS_GAP_CONNECTION_ROLE_SLAVE";
            else
                role = "BSS_GAP_CONNECTION_ROLE_UNKNOWN";
            if (StringList_Append(addrs, e[i].addr) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "RespRadioStatusGet(): GCFStruct_AppendStringListFV() for address list failed.");
            else if (GCFStruct_AppendIdentListFV(roles, role) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "RespRadioStatusGet(): GCFStruct_AppendIdentListFV() for connection role list failed.");
            else if (GCFStruct_AppendIntListFV(quality, e[i].quality) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "RespRadioStatusGet(): GCFStruct_AppendIntListFV() for link quality list failed.");
            else if (GCFStruct_AppendIntListFV(rssi, e[i].rssi) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "RespRadioStatusGet(): GCFStruct_AppendIntListFV() for rssi list failed.");
            else if (GCFStruct_AppendIntListFV(txPwr, e[i].txPwr) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "RespRadioStatusGet(): GCFStruct_AppendIntListFV() for tx pwr list failed.");
        }
        if (GCFStruct_AppendFV(bssgap.radioCall, addrs) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "RespRadioStatusGet(): GCFStruct_AppendFV() for GCF parameter 'address_list' failed.");
        else if (GCFStruct_AppendFV(bssgap.radioCall, roles) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "RespRadioStatusGet(): GCFStruct_AppendFV() for GCF parameter 'connection_role_list' failed.");
        else if (GCFStruct_AppendFV(bssgap.radioCall, quality) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "RespRadioStatusGet(): GCFStruct_AppendFV() for GCF parameter 'link_quality_list' failed.");
        else if (GCFStruct_AppendFV(bssgap.radioCall, rssi) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "RespRadioStatusGet(): GCFStruct_AppendFV() for GCF parameter 'rssi_list' failed.");
        else if (GCFStruct_AppendFV(bssgap.radioCall, txPwr) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "RespRadioStatusGet(): GCFStruct_AppendFV() for GCF parameter 'tx_pwr_list' failed.");
        else if (BssGap_RespCommon(&bssgap.radioCall, error) == 0)
            CDispatcher_SendError2Router(bssgap.owner, "RespRadioStatusGet(): RespCommon() failed.");
        else
            ok = 1;
    }
    return ok;
}
