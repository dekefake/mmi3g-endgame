/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad04[0x10 - 0x04];
    void *gcfMsgMgr;
};

struct DD_authenticateCall {
    struct DeviceData *m;
    void *resp;
    int service;
    char pin[128];
    char userid[128];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int Protocol_fromStr(const char *s, int *out) __asm__("FUN_08089cf8");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int DeviceData_Authenticate_SysCallResp(struct DeviceData *m, void *resp, int service, int result)
    __asm__("FUN_0808dc68");
void DD_GcfMsgMgr_Call_AuthenticateCB(void) __asm__("FUN_0807fa68");

int sDeviceData_Authenticate_SysCallCB(struct DeviceData *m, int *call) __asm__("FUN_0808dd58");

int sDeviceData_Authenticate_SysCallCB(struct DeviceData *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    int result = 4;
    const char *serviceStr = 0;
    const char *pin = 0;
    const char *userid = 0;
    int service = 0;
    struct DD_authenticateCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_Authenticate_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_Authenticate_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_Authenticate_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetIdentifier(call, "service", &serviceStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_Authenticate_SysCallCB(), function call GCFStruct_GetIdentifier(service) failed.");
        } else if (Protocol_fromStr(serviceStr, &service) == 1) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_Authenticate_SysCallCB(), function call DD_ServiceTypeID() failed.");
        } else if (GCFStruct_GetString(call, "pin", &pin) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_Authenticate_SysCallCB(), function call GCFStruct_GetString(pin) failed.");
        } else if (StarRec_PAL_strlen(pin) > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDeviceData_Authenticate_SysCallCB(), parameter pin is too long.");
        } else if (GCFStruct_GetString(call, "userid", &userid) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_Authenticate_SysCallCB(), function call GCFStruct_GetString(userid) failed.");
        } else if (StarRec_PAL_strlen(userid) > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDeviceData_Authenticate_SysCallCB(), parameter pin is too long.");
        } else if ((sc = internStarRec_PAL_calloc(1, sizeof(*sc))) == 0) {
            result = 5;
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_Authenticate_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            sc->m = m;
            sc->resp = resp;
            sc->service = service;
            StarRec_PAL_strncpy(sc->pin, pin, 127);
            StarRec_PAL_strncpy(sc->userid, userid, 127);
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, DD_GcfMsgMgr_Call_AuthenticateCB) != 0) {
                internStarRec_PAL_free(sc);
                ret = 1;
                result = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_Authenticate_SysCallCB(), function call GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (DeviceData_Authenticate_SysCallResp(m, resp, 0, result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_Authenticate_SysCallCB(), function call DeviceData_Authenticate_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
