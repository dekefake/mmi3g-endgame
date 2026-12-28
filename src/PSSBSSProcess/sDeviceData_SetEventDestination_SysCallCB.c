/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad04[0x14 - 0x04];
    void *eventMgr;
    char pad18[0x7c - 0x18];
    int availability;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int DeviceData_Common_SysCallResp(struct DeviceData *m, void *resp, const char *name, const char *value)
    __asm__("FUN_0808a3b8");
int DD_Availability_EventV2(struct DeviceData *m, int value) __asm__("FUN_08084b54");

int sDeviceData_SetEventDestination_SysCallCB(struct DeviceData *m, int *call) __asm__("FUN_0808b308");

int sDeviceData_SetEventDestination_SysCallCB(struct DeviceData *m, int *call)
{
    int ret = 0;
    const char *result = "DD_RESULT_SYSTEM_ERROR";
    void *resp = 0;
    const char *dest = 0;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_SetEventDestination_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_SetEventDestination_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_SetEventDestination_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetString(call, "destination", &dest) != 0) {
            ret = 1;
            result = "DD_RESULT_PARAMETER_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_SetEventDestination_SysCallCB(), function call GCFStruct_GetString() failed.");
        } else if (StarRec_PAL_strlen(dest) == 0) {
            ret = 1;
            result = "DD_RESULT_PARAMETER_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_SetEventDestination_SysCallCB(), invalid string length of parameter destination.");
        } else if (EventMgr_DeRegisterEvent(m->eventMgr, "DD_AVAILABILITY", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_SetEventDestination_SysCallCB(), function call EventMgr_DeRegisterEvent() for event DD_AVAILABILITY failed.");
        } else if (EventMgr_RegisterEvent(m->eventMgr, "DD_AVAILABILITY", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_SetEventDestination_SysCallCB(), function call EventMgr_RegisterEvent() for event DD_AVAILABILITY failed.");
        } else if (EventMgr_DeRegisterEvent(m->eventMgr, "DD_DOWNLOADED_ENTRIES", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_SetEventDestination_SysCallCB(), function call EventMgr_DeRegisterEvent() for event DD_DOWNLOADED_ENTRIES failed.");
        } else if (EventMgr_RegisterEvent(m->eventMgr, "DD_DOWNLOADED_ENTRIES", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_SetEventDestination_SysCallCB(), function call EventMgr_RegisterEvent() for event DD_DOWNLOADED_ENTRIES failed.");
        } else if (EventMgr_DeRegisterEvent(m->eventMgr, "DD_SIMU_CALLSTACK_CHANGED", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_SetEventDestination_SysCallCB(), function call EventMgr_DeRegisterEvent() for event DD_SIMU_CALLSTACK_CHANGED failed.");
        } else if (EventMgr_RegisterEvent(m->eventMgr, "DD_SIMU_CALLSTACK_CHANGED", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_SetEventDestination_SysCallCB(), function call EventMgr_RegisterEvent() for event DD_SIMU_CALLSTACK_CHANGED failed.");
        } else if (EventMgr_DeRegisterEvent(m->eventMgr, "DD_AUTHENTICATION_REQUIRED", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_SetEventDestination_SysCallCB(), function call EventMgr_DeRegisterEvent() for event DD_AUTHENTICATION_REQUIRED failed.");
        } else if (EventMgr_RegisterEvent(m->eventMgr, "DD_AUTHENTICATION_REQUIRED", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_SetEventDestination_SysCallCB(), function call EventMgr_RegisterEvent() for event DD_AUTHENTICATION_REQUIRED failed.");
        } else
            result = "DD_RESULT_OK";
        if (DeviceData_Common_SysCallResp(m, resp, "result", result) == 1) {
            ret = 1;
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_SetEventDestination_SysCallCB(), function call DeviceData_Common_SysCallResp() failed.");
        }
        if (ret == 0)
            DD_Availability_EventV2(m, m->availability);
        ret = 0;
    }
    return ret;
}
