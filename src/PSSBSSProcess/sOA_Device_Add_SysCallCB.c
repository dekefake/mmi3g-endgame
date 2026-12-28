/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
    char pad4[4];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct OA_sysCall {
    struct OA *m;
    void *resp;
    int result;
    int devGroupId;
    char device[64];
    char timestamp[20];
    int f100;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetString(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetString");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int ObjectAccess_Common_SysCallResp(struct OA *m, void *resp, const char *name, const char *value) __asm__("FUN_0806b18c");
void sOA_Device_Add_GcfMsgMgrCB(void) __asm__("FUN_0806f5ac");

int sOA_Device_Add_SysCallCB(struct OA *m, void *call) __asm__("FUN_0806f2d4");

int sOA_Device_Add_SysCallCB(struct OA *m, void *call)
{
    int ret = 0;
    const char *resultStr = "OA_RESULT_SYSTEM_ERROR";
    void *resp = 0;
    int *devGroupId = 0;
    char *device = 0;
    char *timestamp = 0;
    struct OA_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sOA_Device_Add_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*(int *)call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sOA_Device_Add_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sOA_Device_Add_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetInteger(call, "dev_group_id", &devGroupId) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sOA_Device_Add_SysCallCB(), function call GCFStruct_GetInteger(dev_group_id) failed.");
        } else if (GCFStruct_GetString(call, "device", &device) != 0) {
            ret = 1;
            resultStr = "OA_RESULT_PARAMETER_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sOA_Device_Add_SysCallCB(), function call GCFStruct_GetInteger(device) failed.");
        } else if (StarRec_PAL_strlen(device) > 63) {
            resultStr = "OA_RESULT_PARAMETER_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sOA_Device_Add_SysCallCB(), parameter device too long.");
        } else if (GCFStruct_GetString(call, "timestamp", &timestamp) != 0) {
            ret = 1;
            resultStr = "OA_RESULT_PARAMETER_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sOA_Device_Add_SysCallCB(), function call GCFStruct_GetInteger(timestamp) failed.");
        } else if (StarRec_PAL_strlen(timestamp) > 19) {
            ret = 1;
            resultStr = "OA_RESULT_PARAMETER_ERROR";
            CDispatcher_SendError2Router(m->owner, "sOA_Device_Add_SysCallCB(), parameter timestamp too long.");
        } else {
            sc = internStarRec_PAL_calloc(1, sizeof(*sc));
            if (sc == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sOA_Device_Add_SysCallCB(), function call StarRec_PAL_calloc() failed.");
            } else {
                sc->resp = resp;
                sc->m = m;
                sc->devGroupId = *devGroupId;
                StarRec_PAL_strncpy(sc->device, device, 63);
                StarRec_PAL_strncpy(sc->timestamp, timestamp, 19);
                if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, ((int *)call)[2], sc, sOA_Device_Add_GcfMsgMgrCB) != 0) {
                    StarRec_PAL_MemFree(sc);
                    resultStr = "OA_RESULT_SYSTEM_ERROR";
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sOA_Device_Add_SysCallCB(), function call GCFMsgMgr_InsertSysCall() failed.");
                }
            }
        }
        if (ret == 1) {
            if (ObjectAccess_Common_SysCallResp(m, resp, "result", resultStr) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sOA_Device_Add_SysCallCB(), function call ObjectAccess_Common_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
