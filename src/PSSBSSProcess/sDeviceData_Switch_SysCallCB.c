/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct GcfNode {
    struct GcfNode *next;
    char pad4[16];
    void *value;
};

struct DeviceData_listCall {
    struct DeviceData *m;
    void *resp;
    int *ids;
    int count;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetNextFV4Name(void *root, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *node, int *count) __asm__("GCFStruct_CountListElements");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int DeviceData_Common_SysCallResp(struct DeviceData *m, void *resp, const char *name, const char *value) __asm__("FUN_0808a3b8");
int DD_StorageTypeID(void *s, int *out) __asm__("FUN_08089b54");
void DD_GcfMsgMgr_Call_SwitchCB(void) __asm__("FUN_0807c80c");

int sDeviceData_Switch_SysCallCB(struct DeviceData *m, int *call) __asm__("FUN_0808cd88");

int sDeviceData_Switch_SysCallCB(struct DeviceData *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *result = "DD_RESULT_PARAMETER_ERROR";
    int count = 0;
    struct GcfNode *list = 0;
    struct DeviceData_listCall *sc;
    struct GcfNode *e;
    int i = 0;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_Switch_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_Switch_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_Switch_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetNextFV4Name((void *)call[6], "storage_type", &list) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_Switch_SysCallCB(), function call GCFStruct_GetNextFV4Name() failed for parameter storage_type.");
        } else if (GCFStruct_CountListElements(list, &count) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_Switch_SysCallCB(), function call GCFStruct_CountListElements() failed.");
        } else if (count == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_Switch_SysCallCB(), missed values in parameter storage_type.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            result = "DD_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_Switch_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else if ((sc->ids = internStarRec_PAL_calloc(count, 4)) == 0) {
            internStarRec_PAL_free(sc);
            ret = 1;
            result = "DD_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_Switch_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            sc->m = m;
            sc->resp = resp;
            sc->count = count;
            e = list->value;
            while (e != 0) {
                if (DD_StorageTypeID(e->value, &sc->ids[i]) != 0) {
                    ret = 1;
                    internStarRec_PAL_free(sc->ids);
                    internStarRec_PAL_free(sc);
                    e = 0;
                    result = "DD_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_Switch_SysCallCB(), function call DD_StorageTypeID() failed.");
                } else {
                    e = e->next;
                    i++;
                }
            }
            if (ret == 0 && GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, DD_GcfMsgMgr_Call_SwitchCB) != 0) {
                ret = 1;
                internStarRec_PAL_free(sc->ids);
                internStarRec_PAL_free(sc);
                result = "DD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_Switch_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (DeviceData_Common_SysCallResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_Switch_SysCallCB(): function call DeviceData_Common_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
