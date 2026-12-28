/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[0x0c - 0x04];
    void *gcfMsgMgr;
};

struct VCard_gcf {
    char pad00[24];
    void *fields;
};

struct VCard_devDataEvt {
    struct VCard *vc;
    char key[32];
    int complete;
    char type[32];
    void *params;
    void *values;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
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
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertEvent");
void VCardDyn_GcfMsgMgr_Event_DADeviceDataCB(void *arg, int status) __asm__("FUN_0809d2e0");

int sVCardDyn_DADeviceData_EvntCB(struct VCard *m, struct VCard_gcf *pEvntGCFStruct) __asm__("FUN_080a1990");

int sVCardDyn_DADeviceData_EvntCB(struct VCard *m, struct VCard_gcf *pEvntGCFStruct)
{
    int ret = 0;
    char *type = 0;
    char *key = 0;
    int *complete = 0;
    void *param = 0;
    void *value = 0;
    struct VCard_devDataEvt *evt;

    if (m == 0)
        ret = 1;
    else if (pEvntGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_DADeviceData_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetString(pEvntGCFStruct, "type", &type) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_DADeviceData_EvntCB(), function call GCFStruct_GetString(type) failed.");
    else if (GCFStruct_GetInteger(pEvntGCFStruct, "complete", &complete) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_DADeviceData_EvntCB(), function call GCFStruct_GetInteger(complete) failed.");
    else if (GCFStruct_GetString(pEvntGCFStruct, "key", &key) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_DADeviceData_EvntCB(), function call GCFStruct_GetInteger(key) failed.");
    else if (GCFStruct_GetNextFV4Name(pEvntGCFStruct->fields, "param", &param) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_DADeviceData_EvntCB(), function call GCFStruct_GetNextFV4Name(param) failed.");
    else if (GCFStruct_GetNextFV4Name(pEvntGCFStruct->fields, "value", &value) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_DADeviceData_EvntCB(), function call GCFStruct_GetNextFV4Name(value) failed.");
    else if ((evt = internStarRec_PAL_malloc(sizeof(*evt))) == 0)
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_DADeviceData_EvntCB(), function call StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(evt, 0, sizeof(*evt));
        if (GCFStrArray_Init(&evt->params) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_DADeviceData_EvntCB(), function call GCFStrArray_Init(param) failed.");
        } else if (GCFStrArray_Init(&evt->values) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_DADeviceData_EvntCB(), function call GCFStrArray_Init(value) failed.");
        } else if (GCFStrArray_AddGcfFvStringList(evt->params, param) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_DADeviceData_EvntCB(), function call GCFStrArray_AddGcfFvStringList(param) failed.");
        } else if (GCFStrArray_AddGcfFvStringList(evt->values, value) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_DADeviceData_EvntCB(), function call GCFStrArray_AddGcfFvStringList(value) failed.");
        } else {
            evt->vc = m;
            StarRec_PAL_strncpy(evt->key, key, 31);
            StarRec_PAL_strncpy(evt->type, type, 31);
            evt->complete = *complete;
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, evt, VCardDyn_GcfMsgMgr_Event_DADeviceDataCB) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_DADeviceData_EvntCB(), function call GCFMsgMgr_InsertEvent() failed.");
        }
        if (ret == 1) {
            if (evt != 0) {
                if (evt->values != 0)
                    GCFStrArray_DeInit(&evt->values);
                if (evt->params != 0)
                    GCFStrArray_DeInit(&evt->params);
                internStarRec_PAL_free(evt);
            }
            ret = 0;
        }
    }
    return ret;
}
