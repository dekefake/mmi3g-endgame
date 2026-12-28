/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-if-conversion */
struct NetAccess {
    void *owner;
    char pad4[0x180 - 4];
    unsigned int status;
    int pad184;
    int state;
    int powerState;
};

struct NetAccess_Call {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
const char *sNetAccess_NADStatusToString(const unsigned int *state) __asm__("FUN_0814bc68") __attribute__((pure));
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_GetStatCallback(void *h, struct NetAccess_Call *call) __asm__("FUN_0814e734");

int sNetAccess_GetStatCallback(void *h, struct NetAccess_Call *call)
{
    int err = 0;
    void *resp = 0;
    struct NetAccess *n;
    const char *str;

    if (h == 0)
        err = 1;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_GetStatCallback(): invalid message.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_GetStatCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_GetStatCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            }
            if (err == 0) {
                if (n->powerState != 0)
                    str = sNetAccess_NADStatusToString(&n->status);
                else {
                    switch (n->status) {
                    case 0:
                        str = "NAD_STATUS_UNDEFINED";
                        break;
                    case 1:
                        str = sNetAccess_NADStatusToString(&n->status);
                        break;
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                        str = "NAD_STATUS_UNDEFINED";
                        break;
                    case 7:
                        str = sNetAccess_NADStatusToString(&n->status);
                        break;
                    default:
                        str = "NAD_STATUS_UNDEFINED";
                    }
                }
                if (sNetAccess_SendGCFResp(n, resp, "status", str) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_GetStatCallback(): sPhone_SendGCFResp() failed.");
                    err = 1;
                }
            }
            if (err != 0 && resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return err;
}
