/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DAState {
    int opened;
    int protocol;
    int service;
    int phase;
    char pad10[0x20 - 0x10];
    int mode;
};

struct DASync {
    char pad0[56];
    int pendingCmd;
    void *pendingReq;
    int pendingArg;
};

struct DataAccess {
    void *owner;
    char pad04[0x60 - 0x04];
    int target;
    char pad64[0xbc - 0x64];
    struct DAState state;
    char pade0[0x15c - 0xe0];
    struct DASync *sync;
    char pad160[0x280 - 0x160];
    char devData[0x2b4 - 0x280];
    int *pbEntry;
};

struct DSEvent {
    int type;
    unsigned short code;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int DataAccess_DeviceData_PDIPropertyEvent(struct DataAccess *m, void *data, int a, int b) __asm__("FUN_080bc214");
int DataAccess_Phonebook_PDIPropertyEvent(struct DataAccess *m, void *data, int a, int b) __asm__("FUN_080bc34c");
int DataAccess_SendGCFResp(struct DataAccess *c, void *gcf, const char *ident, const char *value) __asm__("FUN_08065c18");

void dsCallback(struct DSEvent *evt, struct DataAccess *m) __asm__("FUN_080b85a4");

void dsCallback(struct DSEvent *evt, struct DataAccess *m)
{
    register int ret __asm__("r10") = 0;
    const char *str = "DA_RESULT_OK";
    char buf[100];
    unsigned int code;

    if (m != 0 && m->owner != 0) {
        if (m->state.opened != 1)
            CDispatcher_SendError2Router(m->owner, "dsCallback(), invalid Call, no DataAccess Instance available .");
        else if (m->state.mode != 5)
            CDispatcher_SendError2Router(m->owner, "dsCallback(), invalid BT-Service.");
        else if (m->sync == 0)
            CDispatcher_SendError2Router(m->owner, "dsCallback(), invalid Ptr, pSyncMlObject .");
        else {
            if (evt->type == 1)
                code = evt->code;
            else
                code = 200;
            __asm__ ("" : "+r"(code));
            ret = 1;
            StarRec_PAL_sprintf(buf, "dsCallback(), handle event: type=[%02d] StatusCode=[%d]", evt->type, code);
            CDispatcher_SendInfo2Router(m->owner, buf);
            __asm__ ("" : "+r"(ret));
            str = "DA_RESULT_NOT_SUPPORTED";
            switch (evt->type) {
            case 0:
                if (m->target == 1) {
                    if (DataAccess_DeviceData_PDIPropertyEvent(m, m->devData, 2, 38) != 0)
                        CDispatcher_SendError2Router(m->owner,
                            "dsCallback(), function call DataAccess_DeviceData_PDIPropertyEvent() failed");
                } else if (m->pbEntry != 0) {
                    *m->pbEntry = 2;
                    if (DataAccess_Phonebook_PDIPropertyEvent(m, m->pbEntry, 2, 38) != 0)
                        CDispatcher_SendError2Router(m->owner,
                            "dsCallback(), function call DataAccess_Phonebook_PDIPropertyEvent(END) failed");
                    StarRec_PAL_memset(m->pbEntry, 0, 0x794);
                }
                str = "DA_RESULT_OK";
                ret = 1;
                break;
            case 1:
                break;
            case 2:
                str = "DA_RESULT_ABORTED";
                ret = 1;
                break;
            default:
                str = "DA_RESULT_SYSTEM_ERROR";
                ret = 1;
                break;
            }
            m->state.phase = 11;
        }
    }
    if (ret == 1 && m->sync->pendingReq != 0) {
        if (DataAccess_SendGCFResp(m, m->sync->pendingReq, "result", str) != 0)
            CDispatcher_SendError2Router(m->owner, "dsCallback(): function call DataAccess_SendGCFResp() failed.");
        else
            m->sync->pendingReq = 0;
        m->sync->pendingCmd = 0xff;
        m->sync->pendingReq = 0;
        m->sync->pendingArg = 0;
    }
    __asm__ ("" : : "r"(ret));
}
