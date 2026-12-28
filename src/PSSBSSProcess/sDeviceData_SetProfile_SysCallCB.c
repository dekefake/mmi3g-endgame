/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct DeviceData_sysCall {
    struct DeviceData *m;
    void *resp;
    char type[64];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int DeviceData_Common_SysCallResp(struct DeviceData *m, void *resp, const char *name, const char *value) __asm__("FUN_0808a3b8");
void DD_GcfMsgMgr_Call_SetProfileCB(void) __asm__("FUN_0807be6c");

int sDeviceData_SetProfile_SysCallCB(struct DeviceData *m, int *call) __asm__("FUN_0808c9a4");

int sDeviceData_SetProfile_SysCallCB(struct DeviceData *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *type = 0;
    const char *result = "DD_RESULT_PARAMETER_ERROR";
    struct DeviceData_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_SetProfile_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_SetProfile_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_SetProfile_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetString(call, "type", &type) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_SetProfile_SysCallCB(), function call GCFStruct_GetString(type) failed.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            result = "DD_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_SetProfile_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->m = m;
            sc->resp = resp;
            StarRec_PAL_strncpy(sc->type, type, 63);
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, DD_GcfMsgMgr_Call_SetProfileCB) != 0) {
                internStarRec_PAL_free(sc);
                result = "DD_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_SetProfile_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (DeviceData_Common_SysCallResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_SetProfile_SysCallCB(), function call DeviceData_Common_SysCallResp() failed.");
            }
        }
        ret = 0;
    }
    return ret;
}
