/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataCtrl {
    void *owner;
    char pad04[0x4c - 0x04];
    void *gcfMsgMgr;
};

struct DataCtrl_phoneConnEvnt {
    struct DataCtrl *c;
    char name[64];
    char service[64];
    char address[20];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertEvent");
void DCtrl_GcfMsgMgr_Event_PhoneConnectedCB(void *pEvt, int cmd) __asm__("FUN_080b5490");

int sDataCtrl_PhoneConnected_Evnt(struct DataCtrl *c, void *ev) __asm__("FUN_08061380");

int sDataCtrl_PhoneConnected_Evnt(struct DataCtrl *c, void *ev)
{
    int ret = 0;
    const char *name = 0;
    const char *address = 0;
    const char *service = 0;
    struct DataCtrl_phoneConnEvnt *e;

    if (c == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDataCtrl_PhoneConnected_Evnt(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetString(ev, "phone_name", &name) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDataCtrl_PhoneConnected_Evnt(), GCFStruct_GetString(phone_name) failed.");
    } else if (StarRec_PAL_strlen(name) > 63) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDataCtrl_PhoneConnected_Evnt(), phone name too long (max. 64 characters).");
    } else if (GCFStruct_GetString(ev, "address", &address) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDataCtrl_PhoneConnected_Evnt(), GCFStruct_GetString(phone_name) failed.");
    } else if (GCFStruct_GetString(ev, "service", &service) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sDataCtrl_PhoneConnected_Evnt(), GCFStruct_GetString(service) failed.");
    } else if (StarRec_PAL_strlen(address) > 17) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sDataCtrl_PhoneConnected_Evnt(), Bluetooth address too long.");
    } else if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sDataCtrl_PhoneConnected_Evnt(), StarRec_PAL_malloc() failed.");
    } else {
        e->c = c;
        StarRec_PAL_memset(e->name, 0, sizeof(e->name));
        StarRec_PAL_strcpy(e->name, name);
        StarRec_PAL_strcpy(e->address, address);
        StarRec_PAL_strcpy(e->service, service);
        if (GCFMsgMgr_InsertEvent(c->gcfMsgMgr, e, DCtrl_GcfMsgMgr_Event_PhoneConnectedCB) != 0) {
            internStarRec_PAL_free(e);
            ret = 1;
            CDispatcher_SendError2Router(c->owner, "sDataCtrl_PhoneConnected_Evnt(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return ret;
}
