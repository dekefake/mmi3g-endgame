/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DA_OppObject {
    char pad00[0x10];
    int state;
    char pad14[0x18 - 0x14];
    int handle;
    int pulling;
    char name[0xa0 - 0x20];
    int length;
    int status;
    char pada8[0x418c - 0xa8];
    long f418c;
};

struct DataAccess {
    void *owner;
    char pad04[0x54 - 0x04];
    int f54;
    char pad58[0x60 - 0x58];
    int mode;
    char pad64[0x9c - 0x64];
    void *gcfMsgMgr;
    char pada0[0x154 - 0xa0];
    struct DA_OppObject *oppObject;
};

struct DA_evnt {
    int type;
    char pad04[0x14 - 0x04];
    const char *name;
};

struct DA_oppEvnt {
    struct DataAccess *m;
    struct DA_OppObject *obj;
    const char *ev;
    int f0c;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
int BssOppPullcompleteStatus_fromStr(const char *s, int *out) __asm__("FUN_08062890");
void DataAccess_DeviceData_OppEvntPullCB(void) __asm__("FUN_08069c78");
void DataAccess_Phonebook_OppEvntPullCB(void) __asm__("FUN_080ba29c");

int sDataAccess_Handle_OppPullEvnt(struct DataAccess *m, struct DA_evnt *ev) __asm__("FUN_08067c50");

int sDataAccess_Handle_OppPullEvnt(struct DataAccess *m, struct DA_evnt *ev)
{
    int ret = 0;
    struct DA_oppEvnt *e;
    const char *evName;
    struct DA_OppObject *obj;
    int *handle;
    const char *name;
    int *length;
    const char *statusStr;
    int status;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Handle_OppPullEvnt(), invalid parameter [pEvntGCFStruct].");
    } else if (ev->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Handle_OppPullEvnt(), invalid message type.");
    } else if (m->oppObject == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Handle_OppPullEvnt(), invalid parameter [pOppObject].");
    } else if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Handle_OppPullEvnt(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(e, 0, sizeof(*e));
        evName = ev->name;
        if (StarRec_PAL_strcmp("VCARD_EV_OPP_PULLSTART", evName) == 0) {
            handle = 0;
            name = 0;
            length = 0;
            if (GCFStruct_GetInteger(ev, "handle", &handle) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Handle_OppPullEvnt(): GCFStruct_GetInteger() failed.");
            }
            if (GCFStruct_GetString(ev, "name", &name) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Handle_OppPullEvnt(), GCFStruct_GetString() failed for parameter \"name\".");
            } else if (GCFStruct_GetInteger(ev, "length", &length) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Handle_OppPullEvnt(): GCFStruct_GetInteger() failed.");
            } else if (StarRec_PAL_strlen(name) > 127) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Handle_OppPullEvnt(): pOppFileName exceeds Buffer [DATA_ACCESS_MAX_GCF_NAMESIZE].");
            } else if (StarRec_PAL_strcpy(m->oppObject->name, name) == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Handle_OppPullEvnt(), function gcf_strcpy(pOppFileName) failed.");
            }
            {
                struct DA_OppObject *o;
                int v;
                e->m = m;
                o = m->oppObject;
                v = 1;
                o->state = v;
                e->obj = o;
                v = *handle;
                o->handle = v;
                v = 1;
                o->pulling = v;
                o->length = *length;
                o->f418c = m->f54;
                e->ev = "VCARD_EV_OPP_PULLSTART";
            }
            if (m->mode == 1) {
                if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, e, DataAccess_DeviceData_OppEvntPullCB) != 0) {
                    internStarRec_PAL_free(e);
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDataAccess_Handle_OppPullEvnt(), GCFMsgMgr_InsertEvent() failed.");
                }
            } else if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, e, DataAccess_Phonebook_OppEvntPullCB) != 0) {
                internStarRec_PAL_free(e);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Handle_OppPullEvnt(), GCFMsgMgr_InsertEvent() failed.");
            }
        } else if (StarRec_PAL_strcmp("VCARD_EV_OPP_PULLCOMPLETE", evName) == 0) {
            statusStr = 0;
            status = 1;
            if (GCFStruct_GetIdentifier(ev, "status", &statusStr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "ERROR sDataAccess_Handle_OppPullEvnt(): GCFStruct_GetIdentifier(error) failed.");
                e->m = m;
            } else if (BssOppPullcompleteStatus_fromStr(statusStr, &status) == 1) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Handle_OppPullEvnt(), function call DataAccess_BssOppPullStatusID() failed.");
                e->m = m;
            } else {
                e->m = m;
            }
            obj = m->oppObject;
            obj->status = status;
            e->obj = obj;
            e->ev = "VCARD_EV_OPP_PULLCOMPLETE";
            if (m->mode == 1) {
                if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, e, DataAccess_DeviceData_OppEvntPullCB) != 0) {
                    internStarRec_PAL_free(e);
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDataAccess_Handle_OppPullEvnt(), GCFMsgMgr_InsertEvent() failed.");
                }
            } else if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, e, DataAccess_Phonebook_OppEvntPullCB) != 0) {
                internStarRec_PAL_free(e);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_Handle_OppPullEvnt(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
