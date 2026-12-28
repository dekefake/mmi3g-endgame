/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad004[0x9c - 0x004];
    void *gcfMsgMgr;
};

struct GcfEvnt {
    int type;
    int f4;
    int f8;
    int fc;
    int f10;
    const char *name;
};

struct DataAccess_evnt {
    struct DataAccess *m;
    char name[128];
    char param[128];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, int n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void DataAccess_Handle_IrmcEvntCB(void) __asm__("FUN_080ba1a0");

int sDataAccess_Handle_ImrcEvnt(struct DataAccess *m, struct GcfEvnt *evnt) __asm__("FUN_08067960");

int sDataAccess_Handle_ImrcEvnt(struct DataAccess *m, struct GcfEvnt *evnt)
{
    int ret = 0;
    const char *param = 0;
    struct DataAccess_evnt *ev;

    if (m == 0)
        ret = 1;
    else if (evnt == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Handle_ImrcEvnt(), invalid parameter \"pEvntGCFStruct\".");
    } else if (evnt->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Handle_ImrcEvnt(), invalid message type.");
    } else if (GCFStruct_GetString(evnt, "parameter", &param) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_Handle_ImrcEvnt(), GCFStruct_GetString() failed for parameter \"parameter\".");
    } else if (StarRec_PAL_strlen(param) > 127) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_Handle_ImrcEvnt(), parameter too long (max. DATA_ACCESS_MAX_GCF_NAMESIZE characters).");
    } else if ((ev = internStarRec_PAL_malloc(sizeof(*ev))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Handle_ImrcEvnt(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(ev, 0, sizeof(*ev));
        ev->m = m;
        if (StarRec_PAL_strlen(evnt->name) > 128) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDataAccess_Handle_ImrcEvnt(), gcf_strbytelen(EventName) failed .");
        } else if (StarRec_PAL_strcpy(ev->name, evnt->name) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_Handle_ImrcEvnt(), StarRec_PAL_strcpy(EventName) failed .");
        }
        if (StarRec_PAL_strlen(param) > 128) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDataAccess_Handle_ImrcEvnt(), gcf_strbytelen(pParam) failed .");
        } else if (StarRec_PAL_strcpy(ev->param, param) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_Handle_ImrcEvnt(), StarRec_PAL_strcpy(pParam) failed .");
        }
        if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, ev, DataAccess_Handle_IrmcEvntCB) != 0) {
            internStarRec_PAL_free(ev);
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDataAccess_Handle_ImrcEvnt(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return ret;
}
