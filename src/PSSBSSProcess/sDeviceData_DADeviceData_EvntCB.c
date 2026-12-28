/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad04[0x8c - 0x04];
    unsigned int devDataEnabled : 1;
    unsigned int flagsRest : 31;
    char pad90[0xec - 0x90];
    int msgQueue;
};

struct DD_gcf {
    char pad00[24];
    void *fields;
};

struct DD_devDataMsg {
    int type;
    char key[32];
    int complete;
    char value[32];
    void *params;
    void *values;
    char pad50[0xd4 - 0x50];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetString(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, void **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_AddGcfFvStringList(void *a, void *fv) __asm__("GCFStrArray_AddGcfFvStringList");
int MsgQueue_TrySendMsg(int q, void *msg, int flags) __asm__("MsgQueue_TrySendMsg");
int DeviceData_GetControlMode(struct DD *m) __asm__("FUN_0807ba30");

int sDeviceData_DADeviceData_EvntCB(struct DD *m, struct DD_gcf *pEvntGCFStruct) __asm__("FUN_0808d0d8");

int sDeviceData_DADeviceData_EvntCB(struct DD *m, struct DD_gcf *pEvntGCFStruct)
{
    int ret = 0;
    char *type = 0;
    char *key = 0;
    int *complete = 0;
    void *param = 0;
    void *value = 0;
    struct DD_devDataMsg *msg;

    if (m == 0)
        ret = 1;
    else if (pEvntGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DADeviceData_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (DeviceData_GetControlMode(m) != 2)
        CDispatcher_SendInfo2Router(m->owner,
            "sDeviceData_DADeviceData_EvntCB(), ignore event because Data Device is not in OPEN mode.");
    else if (m->devDataEnabled == 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DADeviceData_EvntCB(), receiving of device data isn't enabled.");
    else if (GCFStruct_GetString(pEvntGCFStruct, "type", &type) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DADeviceData_EvntCB(), function call GCFStruct_GetString(type) failed.");
    else if (GCFStruct_GetInteger(pEvntGCFStruct, "complete", &complete) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DADeviceData_EvntCB(), function call GCFStruct_GetInteger(complete) failed.");
    else if (GCFStruct_GetString(pEvntGCFStruct, "key", &key) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DADeviceData_EvntCB(), function call GCFStruct_GetInteger(key) failed.");
    else if (GCFStruct_GetNextFV4Name(pEvntGCFStruct->fields, "param", &param) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DADeviceData_EvntCB(), function call GCFStruct_GetNextFV4Name(param) failed.");
    else if (GCFStruct_GetNextFV4Name(pEvntGCFStruct->fields, "value", &value) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DADeviceData_EvntCB(), function call GCFStruct_GetNextFV4Name(value) failed.");
    else if ((msg = internStarRec_PAL_malloc(sizeof(*msg))) == 0)
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DADeviceData_EvntCB(), function call StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(msg, 0, sizeof(*msg));
        if (GCFStrArray_Init(&msg->params) != 0)
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_DADeviceData_EvntCB(), function call GCFStrArray_Init(param) failed.");
        else if (GCFStrArray_Init(&msg->values) != 0)
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_DADeviceData_EvntCB(), function call GCFStrArray_Init(value) failed.");
        else if (GCFStrArray_AddGcfFvStringList(msg->params, param) != 0)
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_DADeviceData_EvntCB(), function call GCFStrArray_AddGcfFvStringList(param) failed.");
        else if (GCFStrArray_AddGcfFvStringList(msg->values, value) != 0)
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_DADeviceData_EvntCB(), function call GCFStrArray_AddGcfFvStringList(value) failed.");
        else {
            msg->type = 3;
            StarRec_PAL_strncpy(msg->key, key, 31);
            StarRec_PAL_strncpy(msg->value, type, 31);
            msg->complete = *complete;
            if (MsgQueue_TrySendMsg(m->msgQueue, msg, 0) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DADeviceData_EvntCB(), function call MsgQueue_TrySendMsg(DD_MSGQ_TYPE_RECEIVED_DATA) failed.");
            else
                msg = 0;
        }
        if (msg != 0) {
            if (msg->values != 0)
                GCFStrArray_DeInit(&msg->values);
            if (msg->params != 0)
                GCFStrArray_DeInit(&msg->params);
            internStarRec_PAL_free(msg);
        }
    }
    return ret;
}
