/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct;

struct PCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *gcfMsgMgr;
};

struct PCtrl_Call {
    int type;
    char pad4[4];
    int id;
};

struct PCtrl_GetInstancePropertiesData {
    struct PCtrl *pc;
    char name[0x40];
    struct GCFStruct *gcf;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, struct GCFStruct **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *p, int c, int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertSysCall");
void PCtrl_GcfMsgMgr_Call_GetInstancePropertiesCB(void *pv, int cmd) __asm__("FUN_08143da0");
int PCtrl_SendGCFResp(struct PCtrl *pc, struct GCFStruct *gcf, const char *name, const char *value) __asm__("FUN_08149a3c");

int sPCtrl_SysCallGetInstancePropertiesCallback(struct PCtrl *p, struct PCtrl_Call *call) __asm__("FUN_0814b948");

int sPCtrl_SysCallGetInstancePropertiesCallback(struct PCtrl *p, struct PCtrl_Call *call)
{
    int ret = 0;
    const char *result = "PHONE_CTRL_ERROR";
    struct GCFStruct *resp = 0;
    const char *instance = 0;
    struct PCtrl_GetInstancePropertiesData *d;

    if (p == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "sPCtrl_SysCallGetInstancePropertiesCallback(), invalid parameter \"pCallGCFStruct\".");
    } else if (call->type != 1) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner, "sPCtrl_SysCallGetInstancePropertiesCallback(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "sPCtrl_SysCallGetInstancePropertiesCallback(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetString(call, "instance", &instance) != 0) {
            ret = 1;
            result = "PHONE_CTRL_ABORTED";
            CDispatcher_SendError2Router(p->owner,
                "sPCtrl_SysCallGetInstancePropertiesCallback(), function call GCFStruct_GetString(instance) failed");
        } else if (StarRec_PAL_strlen(instance) == 0) {
            ret = 1;
            result = "PHONE_CTRL_ABORTED";
            CDispatcher_SendError2Router(p->owner,
                "sPCtrl_SysCallSetEventDestinationCallback(), invalid string length of parameter instance.");
        } else {
            d = internStarRec_PAL_malloc(sizeof(*d));
            if (d == 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPCtrl_SysCallGetInstancePropertiesCallback(), function call StarRec_PAL_malloc() failed.");
            } else {
                StarRec_PAL_memset(d, 0, sizeof(*d));
                d->pc = p;
                d->gcf = resp;
                StarRec_PAL_strncpy(d->name, instance, sizeof(d->name) - 1);
                if (GCFMsgMgr_InsertSysCall(p->gcfMsgMgr, call->id, d, PCtrl_GcfMsgMgr_Call_GetInstancePropertiesCB) != 0) {
                    internStarRec_PAL_free(d);
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPCtrl_SysCallGetInstancePropertiesCallback(), function call GCFMsgMgr_InsertSysCall() failed.");
                }
            }
        }
        if (ret == 1) {
            if (PCtrl_SendGCFResp(p, resp, "result", result) == 1) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(p->owner,
                    "sPCtrl_SysCallGetInstancePropertiesCallback(), function call PCtrl_SendGCFResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
