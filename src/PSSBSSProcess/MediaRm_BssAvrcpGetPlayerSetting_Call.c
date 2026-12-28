/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm {
    void *owner;
    int f4;
    void *sysCallMgr;
    char padc[0x18 - 0xc];
    char router[0x26c - 0x18];
    int handle;
};

struct GetPlayerSetting_req {
    void *owner;
    int handle;
    int attr;
};

struct GetPlayerSetting_resp {
    void *owner;
    int result;
    int value;
};

struct SysCallResp {
    char data[0x18];
};

struct GCFStruct {
    char pad0[0x18];
    void *fields;
};

struct GCFNode {
    struct GCFNode *next;
    char pad4[0x14 - 4];
    void *value;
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
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GCFNode **node) __asm__("GCFStruct_GetNextFV4Name");
int MediaRm_GetBssAvrcpResultID(const char *s, int *out) __asm__("FUN_08231114");
int MediaRm_BssAvrcpGetPlayerSetting_Call(struct MediaRm *m, int attr, int *value) __asm__("FUN_08230af4");
int sMediaRm_BssAvrcpGetPlayerSetting_callDataCompFunc(void *gcf, struct GetPlayerSetting_req *req) __asm__("FUN_08230bec");
int sMediaRm_BssAvrcpGetPlayerSetting_respDataDecompFunc(void *gcf, struct GetPlayerSetting_resp *resp) __asm__("FUN_08230cb0");

int MediaRm_BssAvrcpGetPlayerSetting_Call(struct MediaRm *m, int attr, int *value)
{
    int ret = 0;
    int failed = 0;
    struct GetPlayerSetting_req req;
    struct GetPlayerSetting_resp resp;
    struct SysCallResp sc = {0};

    if (m != 0) {
        req.owner = m->owner;
        req.handle = m->handle;
        req.attr = attr;
        resp.result = 1;
        resp.owner = m->owner;
        ret = SysCallMgr_InitSysCallRespData(&sc, m->router, "BSS_AVRCP_GetPlayerSettingValues", &req,
                                             sMediaRm_BssAvrcpGetPlayerSetting_callDataCompFunc, &resp,
                                             sMediaRm_BssAvrcpGetPlayerSetting_respDataDecompFunc);
        if (ret != 0)
            CDispatcher_SendError2Router(m->owner,
                "MediaRm_BssAvrcpGetPlayerSetting_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            ret = SysCallMgr_Send(m->sysCallMgr, &sc, 60);
            switch (ret) {
            case 0:
                if (resp.result != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "MediaRm_BssAvrcpGetPlayerSetting_Call(), system call BSS_AVRCP_GetPlayerSettingValues failed.");
                } else
                    *value = resp.value;
                break;
            case 4:
                CDispatcher_SendError2Router(m->owner,
                    "MediaRm_BssAvrcpGetPlayerSetting_Call(), system call BSS_AVRCP_GetPlayerSettingValues timeout.");
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "MediaRm_BssAvrcpGetPlayerSetting_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    if (ret != 0)
        failed = 1;
    return failed;
}

int sMediaRm_BssAvrcpGetPlayerSetting_callDataCompFunc(void *gcf, struct GetPlayerSetting_req *req)
{
    int ret = 0;
    void *list = 0;

    if (req == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetPlayerSetting_callDataCompFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetPlayerSetting_callDataCompFunc(), GCFStruct_AppendIntFV(handle) failed.");
    } else if (GCFStruct_InitListFV(&list, "playerAttribIdList") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetPlayerSetting_callDataCompFunc(), function call GCFStruct_InitListFV() failed.");
    }
    if (GCFStruct_AppendIntListFV(list, req->attr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetPlayerSetting_callDataCompFunc(), GCFStruct_AppendIntListFV() failed.");
    } else if (GCFStruct_AppendFV(gcf, list) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetPlayerSetting_callDataCompFunc(), GCFStruct_AppendFV() failed.");
    }
    return ret;
}

int sMediaRm_BssAvrcpGetPlayerSetting_respDataDecompFunc(void *gcf, struct GetPlayerSetting_resp *resp)
{
    int ret = 0;
    const char *ident = 0;
    struct GCFNode *list = 0;
    int busy;

    asm ("" : "=r" (busy));

    if (resp == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_BssAvrcpGetPlayerSetting_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_BssAvrcpGetPlayerSetting_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MediaRm_GetBssAvrcpResultID(ident, &resp->result) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_BssAvrcpGetPlayerSetting_respDataDecompFunc(), function call MediaRm_GetBssAvrcpResultID() failed.");
    } else if (({ int r_ = GCFStruct_GetNextFV4Name(((struct GCFStruct *)gcf)->fields, "playerValueIdList", &list);
                  asm volatile ("" : : "r" (busy));
                  r_; }) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_BssAvrcpGetPlayerSetting_respDataDecompFunc(), function call GCFStruct_GetNextFV4Name(playerValueIdList) failed.");
    } else
        resp->value = (int)((struct GCFNode *)list->value)->value;
    return ret;
}
