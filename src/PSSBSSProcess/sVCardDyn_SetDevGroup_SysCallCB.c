/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct VCardDyn_sysCall {
    struct VCardDyn *m;
    void *resp;
    int devGroup;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int VCardDyn_Common_SysCallResp(struct VCardDyn *m, void *resp, const char *name, const char *value) __asm__("FUN_080a0cc8");
void VCardDyn_GcfMsgMgr_Call_SetDevGroupCB(void) __asm__("FUN_0809be24");

int sVCardDyn_SetDevGroup_SysCallCB(struct VCardDyn *m, int *call) __asm__("FUN_080a1b9c");

int sVCardDyn_SetDevGroup_SysCallCB(struct VCardDyn *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    int *devGroup = 0;
    const char *result = "VCARD_RESULT_PARAMETER_ERROR";
    struct VCardDyn_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_SetDevGroup_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_SetDevGroup_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_SetDevGroup_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetInteger(call, "dev_group_id", &devGroup) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_SetDevGroup_SysCallCB(), function call GCFStruct_GetInteger(dev_group_id) failed.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            result = "VCARD_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_SetDevGroup_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->m = m;
            sc->resp = resp;
            sc->devGroup = *devGroup;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, VCardDyn_GcfMsgMgr_Call_SetDevGroupCB) != 0) {
                internStarRec_PAL_free(sc);
                result = "VCARD_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SetDevGroup_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (VCardDyn_Common_SysCallResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_SetDevGroup_SysCallCB(), function call DeviceData_Common_SysCallResp() failed.");
            }
        }
        ret = 0;
    }
    return ret;
}
