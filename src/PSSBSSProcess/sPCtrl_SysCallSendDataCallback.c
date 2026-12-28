/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *gcfMsgMgr;
};

struct gcf_node {
    struct gcf_node *next;
    int pad[3];
    int type;
    void *value;
};

struct gcf {
    int type;
    int pad4;
    int id;
    int padc[3];
    struct gcf_node *root;
};

struct PhoneCtrl_sendData {
    struct PhoneCtrl *m;
    void *resp;
    void *list;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetNextFV4Name(struct gcf_node *root, const char *name, struct gcf_node **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct gcf_node *node, int *count) __asm__("GCFStruct_CountListElements");
int StringList_Create(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int StringList_Append(void *list, void *s) __asm__("GCFStruct_AppendStringListFV");
int StringList_Destroy(void *list) __asm__("GCFStruct_FreeFV");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int PhoneCtrl_SendGCFResp(struct PhoneCtrl *m, void *resp, const char *name, const char *value) __asm__("FUN_08149a3c");
void PCtrl_GcfMsgMgr_Call_SendDataCB(void) __asm__("FUN_08140b30");

static int sPCtrl_CopyFVStringList(void **list, struct gcf *call)
{
    int err = 0;
    struct gcf_node *node = 0;
    int count = 0;
    struct gcf_node *n;

    if (list == 0)
        err = 1;
    else {
        *list = 0;
        if (GCFStruct_GetNextFV4Name(call->root, "data", &node) != 0)
            err = 1;
        else if (GCFStruct_CountListElements(node, &count) != 0)
            err = 1;
        else if (StringList_Create(list, "data") != 0)
            err = 1;
        else if (count > 0) {
            n = node->value;
            while (n != 0) {
                if (StringList_Append(*list, n->value) != 0) {
                    StringList_Destroy(*list);
                    *list = n = 0;
                    err = 1;
                } else
                    n = n->next;
            }
        }
    }
    return err;
}

int sPCtrl_SysCallSendDataCallback(struct PhoneCtrl *m, struct gcf *call) __asm__("FUN_08149fe4");

int sPCtrl_SysCallSendDataCallback(struct PhoneCtrl *m, struct gcf *call)
{
    int ret = 0;
    void *resp = 0;
    struct PhoneCtrl_sendData *sd;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPCtrl_SysCallSendDataCallback(), invalid parameter \"pCallGCFStruct\".");
    } else if (call->type != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_SysCallSendDataCallback(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPCtrl_SysCallSendDataCallback(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        sd = internStarRec_PAL_malloc(sizeof(*sd));
        if (sd == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPCtrl_SysCallSendDataCallback(), function call StarRec_PAL_malloc() failed.");
        } else {
            sd->list = 0;
            sd->resp = resp;
            sd->m = m;
            if (sPCtrl_CopyFVStringList(&sd->list, call) != 0) {
                internStarRec_PAL_free(sd);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_SysCallSendDataCallback(), function call sPCtrl_CopyFVStringList() failed");
            } else if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call->id, sd, PCtrl_GcfMsgMgr_Call_SendDataCB) != 0) {
                internStarRec_PAL_free(sd);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_SysCallSendDataCallback(), GCFMsgMgr_InsertEvent() failed.");
            }
            if (ret != 0 && PhoneCtrl_SendGCFResp(m, resp, "error", "PHONE_CTRL_ERROR") != 0) {
                ret = 1;
                StringList_Destroy(sd->list);
                internStarRec_PAL_free(sd);
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_SysCallSendDataCallback(), function call PCtrl_SendGCFResp() failed");
            }
        }
    }
    return ret;
}

