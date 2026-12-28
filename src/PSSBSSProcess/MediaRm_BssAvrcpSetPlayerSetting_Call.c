/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm {
    void *owner;
    int f4;
    void *sysCallMgr;
    char padc[0x18 - 0xc];
    char router[0x26c - 0x18];
    int handle;
};

struct SetPlayerSetting_req {
    void *owner;
    int handle;
    int attr;
    int value;
};

struct SetPlayerSetting_resp {
    void *owner;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int MediaRm_GetBssAvrcpResultID(const char *s, int *out) __asm__("FUN_08231114");
int MediaRm_BssAvrcpSetPlayerSetting_Call(struct MediaRm *m, int attr, int value) __asm__("FUN_08230d6c");
int sMediaRm_BssAvrcpSetPlayerSetting_callDataCompFunc(void *gcf, struct SetPlayerSetting_req *req) __asm__("FUN_08230e60");
int sMediaRm_BssAvrcpSetPlayerSetting_respDataDecompFunc(void *gcf, struct SetPlayerSetting_resp *resp) __asm__("FUN_08230f6c");

int MediaRm_BssAvrcpSetPlayerSetting_Call(struct MediaRm *m, int attr, int value)
{
    int ret = 0;
    int failed = 0;
    struct SetPlayerSetting_req req;
    struct SysCallResp sc = {0};
    struct SetPlayerSetting_resp resp;

    if (m != 0) {
        req.owner = m->owner;
        req.handle = m->handle;
        req.attr = attr;
        req.value = value;
        resp.result = 1;
        resp.owner = m->owner;
        ret = SysCallMgr_InitSysCallRespData(&sc, m->router, "BSS_AVRCP_SetPlayerSettingValues", &req,
                                             sMediaRm_BssAvrcpSetPlayerSetting_callDataCompFunc, &resp,
                                             sMediaRm_BssAvrcpSetPlayerSetting_respDataDecompFunc);
        if (ret != 0)
            CDispatcher_SendError2Router(m->owner,
                "MediaRm_BssAvrcpSetPlayerSetting_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            ret = SysCallMgr_Send(m->sysCallMgr, &sc, 60);
            switch (ret) {
            case 0:
                if (resp.result != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "MediaRm_BssAvrcpSetPlayerSetting_Call(), system call BSS_AVRCP_SetPlayerSettingValues failed.");
                }
                break;
            case 4:
                CDispatcher_SendError2Router(m->owner,
                    "MediaRm_BssAvrcpSetPlayerSetting_Call(), system call BSS_AVRCP_SetPlayerSettingValues timeout.");
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "MediaRm_BssAvrcpSetPlayerSetting_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    if (ret != 0)
        failed = 1;
    return failed;
}

int sMediaRm_BssAvrcpSetPlayerSetting_callDataCompFunc(void *gcf, struct SetPlayerSetting_req *req)
{
    int ret = 0;
    void *attrs = 0;
    void *values = 0;

    if (req == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpSetPlayerSetting_callDataCompFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpSetPlayerSetting_callDataCompFunc(), GCFStruct_AppendIntFV(handle) failed.");
    } else if (GCFStruct_InitListFV(&attrs, "playerAttribIdList") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpSetPlayerSetting_callDataCompFunc(), function call GCFStruct_InitListFV() failed.");
    }
    if (GCFStruct_AppendIntListFV(attrs, req->attr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpSetPlayerSetting_callDataCompFunc(), GCFStruct_AppendIntListFV() failed.");
    } else if (GCFStruct_AppendFV(gcf, attrs) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpSetPlayerSetting_callDataCompFunc(), GCFStruct_AppendFV() failed.");
    } else if (GCFStruct_InitListFV(&values, "playerValueIdList") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpSetPlayerSetting_callDataCompFunc(), function call GCFStruct_InitListFV() failed.");
    }
    if (GCFStruct_AppendIntListFV(values, req->value) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpSetPlayerSetting_callDataCompFunc(), GCFStruct_AppendIntListFV() failed.");
    } else if (GCFStruct_AppendFV(gcf, values) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpSetPlayerSetting_callDataCompFunc(), GCFStruct_AppendFV() failed.");
    }
    return ret;
}

int sMediaRm_BssAvrcpSetPlayerSetting_respDataDecompFunc(void *gcf, struct SetPlayerSetting_resp *resp)
{
    int ret = 0;
    const char *ident = 0;
    int busy;

    asm ("" : "=r" (busy));

    if (resp == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_BssAvrcpSetPlayerSetting_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_BssAvrcpSetPlayerSetting_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MediaRm_GetBssAvrcpResultID(ident, &resp->result) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_BssAvrcpSetPlayerSetting_respDataDecompFunc(), function call MediaRm_GetBssAvrcpResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
