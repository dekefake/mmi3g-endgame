/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad04[56 - 4];
    void *eventDest;
    char pad3c[100 - 60];
    unsigned char keyEnabled[160 - 100];
    void *eventMgr;
    char pada4[0x1b4 - 0xa4];
    void *pdiParser;
    char pad1b8[0x280 - 0x1b8];
    char pdiResponse[1];
};

struct DA_devDataEvt {
    struct DataAccess *m;
    const char *data;
    const char *typeStr;
    const char *keyStr;
    unsigned int type;
    unsigned int key;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
int VCardToken_toStr(int v, const char **out) __asm__("FUN_080626fc");
int VCardProperty_toStr(int v, const char **out) __asm__("FUN_08062718");
int sPDIPropertyEventComposeFunc(void *gcf, void *data) __asm__("FUN_080bc69c");

int DataAccess_DeviceData_PDIPropertyEvent(struct DataAccess *m, void *data, unsigned int type, unsigned int key)
    __asm__("FUN_080bc214");

int DataAccess_DeviceData_PDIPropertyEvent(struct DataAccess *m, void *data, unsigned int type, unsigned int key)
{
    int ret = 0;
    const char *typeStr = 0;
    const char *keyStr = 0;
    struct DA_devDataEvt evt;
    int r;

    if (m == 0 || m->owner == 0)
        ret = 1;
    else if (m->eventDest == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_DeviceData_PDIPropertyEvent(), no valid eventDestination.");
    } else if (type > 3) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_DeviceData_PDIPropertyEvent(), invalid enum [eventType].");
    } else if (key > 40) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_DeviceData_PDIPropertyEvent(), invalid enum [eventKey].");
    } else if (m->pdiParser == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_DeviceData_PDIPropertyEvent(), invalid Ptr [pPDIParserObject].");
    } else if (m->pdiResponse == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_DeviceData_PDIPropertyEvent(), invalid Ptr [pdiResponse].");
    } else if (VCardToken_toStr(type, &typeStr) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_DeviceData_PDIPropertyEvent(), function call DataAccess_vcParserTypeString() failed.");
    } else if (VCardProperty_toStr(key, &keyStr) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_DeviceData_PDIPropertyEvent(), function call DataAccess_vcParserKeyString() failed.");
    } else if (m->keyEnabled[key] != 0) {
        evt.m = m;
        evt.data = data;
        evt.typeStr = typeStr;
        evt.keyStr = keyStr;
        evt.type = type;
        evt.key = key;
        r = EventMgr_Send(m->eventMgr, "DATA_ACCESS_EV_DEVICEDATA", &evt, sPDIPropertyEventComposeFunc);
        if (r != 0 && r != 3) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_DeviceData_PDIPropertyEvent(), function call EventMgr_Send() failed.");
        }
    }
    return ret;
}
