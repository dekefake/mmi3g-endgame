/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-if-conversion2 */
struct SdapEvent {
    unsigned int type;
    const char *addr;
    void *list;
    void *desc;
};

struct BtDev {
    char pad00[0x130];
    int f130;
    int pad134;
    int f138;
};

struct BssGap {
    void *owner;
    char pad04[0x23c - 0x04];
    void *searchReq;
    char pad240[0x530 - 0x240];
    void *svcReq;
    char pad534[0x58c - 0x534];
    void *connReq;
    void *connTimer;
    int connHandle;
};

extern struct BssGap bssgap __asm__("d_083b7f54");
extern const char s_empty[] __asm__("s_0835fa78");
extern const char bssgap_noName[] __asm__("d_0836c030");
extern char bssgap_noList[] __asm__("d_0836c070");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *memset(void *d, int c, unsigned int n) __asm__("memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int BssGap_RespServiceConnect(const char *error) __asm__("FUN_081aadf8");
void BssGap_DoneDeviceSearchS3(void) __asm__("FUN_081ad4c0");
int BssGap_RespServiceListQuery(const char *error, void *desc, void *list) __asm__("FUN_081af288");
void BssGap_SetServiceList(const char *addr, void *desc, void *list) __asm__("FUN_081b2474");
unsigned bt_devIndex(const char *addr) __asm__("FUN_081e0994");
struct BtDev *bt_devGet(unsigned i) __asm__("FUN_081e08c8");

void BssGap_SDAPEventCB(struct SdapEvent *ev, struct BssGap *g) __asm__("FUN_081b4bb0");

void BssGap_SDAPEventCB(struct SdapEvent *ev, struct BssGap *g)
{
    if (ev == 0)
        CDispatcher_SendError2Router(bssgap.owner, "SDAPEventCB(): invalid event handle.");
    else if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "SDAPEventCB(): invalid userdata.");
    else
        switch (ev->type) {
        case 1:
            if (g->connReq != 0)
                BssGap_RespServiceConnect(g->connHandle == -1 ? "BSS_GAP_ERROR_DEFAULT" : "BSS_GAP_ERROR_NONE");
            else if (g->searchReq != 0)
                BssGap_DoneDeviceSearchS3();
            else if (g->svcReq != 0)
                BssGap_RespServiceListQuery("BSS_GAP_ERROR_NONE", ev->desc, ev->list);
            BssGap_SetServiceList(ev->addr, ev->desc, ev->list);
            break;
        case 2:
        case 5: {
            char buf[128];
            unsigned int type;
            const char *addr;
            struct BtDev *dev;
            const char *what;
            buf[0] = s_empty[0];
            memset(&buf[1], 0, 127);
            type = ev->type;
            addr = ev->addr;
            if (type == 2) {
                what = "SDAPDRV_ET_QUERY_BT_PROF_DESC_LIST_ERROR";
                StarRec_PAL_sprintf(buf, "SDAPEventCB(): received %s (%s).", what, addr != 0 ? addr : "<unknown device>");
                CDispatcher_SendInfo2Router(bssgap.owner, buf);
            }
            else {
                what = "SDAPDRV_ET_QUERY_BT_PROF_DESC_LIST_CANCELED";
                StarRec_PAL_sprintf(buf, "SDAPEventCB(): received %s (%s).", what, addr != 0 ? addr : "<unknown device>");
                CDispatcher_SendInfo2Router(bssgap.owner, buf);
            }
            dev = bt_devGet(bt_devIndex(addr));
            if (dev == 0 || (dev->f130 == 0 && dev->f138 == 0))
                BssGap_SetServiceList(addr, (void *)bssgap_noName, bssgap_noList);
            if (bssgap.connReq != 0)
                BssGap_RespServiceConnect(bssgap.connHandle == -1 ? "BSS_GAP_ERROR_DEFAULT" : "BSS_GAP_ERROR_NONE");
            else if (bssgap.searchReq != 0)
                BssGap_DoneDeviceSearchS3();
            else if (bssgap.svcReq != 0)
                BssGap_RespServiceListQuery("BSS_GAP_ERROR_DEFAULT", 0, 0);
            break;
        }
        }
}
