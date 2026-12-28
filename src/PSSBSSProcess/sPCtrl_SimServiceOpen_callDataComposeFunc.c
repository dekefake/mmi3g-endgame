/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SimServiceOpen_req {
    void *owner;
    int sap_handle;
    char *sap_read_name;
    char *sap_write_name;
    int nad_handle;
    int dlci;
    char *nad_phone_name;
    char *nad_read_name;
    char *nad_write_name;
};

struct SimServiceOpen_resp {
    void *owner;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PCtrl_GetSimServiceResultID(const char *s, int *out) __asm__("FUN_08149844");
int sPCtrl_SimServiceOpen_callDataComposeFunc(void *gcf, struct SimServiceOpen_req *req) __asm__("FUN_08146438");
int sPCtrl_SimServiceOpen_respDataDecompFunc(void *gcf, struct SimServiceOpen_resp *resp) __asm__("FUN_08146568");

int sPCtrl_SimServiceOpen_callDataComposeFunc(void *gcf, struct SimServiceOpen_req *req)
{
    int ret = 0;

    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_SimServiceOpen_callDataComposeFunc().\n, invalid parameter \"ppCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(gcf, "sap_handle", req->sap_handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_SimServiceOpen_callDataComposeFunc(), function call GCFStruct_AppendIntFV(sap_handle) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "sap_read_name", req->sap_read_name) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_SimServiceOpen_callDataComposeFunc(), function call GCFStruct_AppendStringFV(sap_read_name) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "sap_write_name", req->sap_write_name) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_SimServiceOpen_callDataComposeFunc(), function call GCFStruct_AppendStringFV(sap_write_name) failed.");
    } else if (GCFStruct_AppendIntFV(gcf, "nad_handle", req->nad_handle) != 0
               || GCFStruct_AppendIntFV(gcf, "dlci", req->dlci) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_SimServiceOpen_callDataComposeFunc(), function call GCFStruct_AppendIntFV(nad_handle) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "nad_phone_name", req->nad_phone_name) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_SimServiceOpen_callDataComposeFunc(), function call GCFStruct_AppendStringFV(nad_phone_name) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "nad_read_name", req->nad_read_name) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_SimServiceOpen_callDataComposeFunc(), function call GCFStruct_AppendStringFV(nad_read_name) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "nad_write_name", req->nad_write_name) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_SimServiceOpen_callDataComposeFunc(), function call GCFStruct_AppendStringFV(nad_write_name) failed.");
    }
    return ret;
}

int sPCtrl_SimServiceOpen_respDataDecompFunc(void *gcf, struct SimServiceOpen_resp *resp)
{
    int ret = 0;
    int busy;
    const char *ident = 0;

    asm ("" : "=r" (busy));
    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_SimServiceOpen_respDataDecompFunc, invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_SimServiceOpen_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (PCtrl_GetSimServiceResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_SimServiceOpen_respDataDecompFunc(), function call PCtrl_GetSimServiceResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
