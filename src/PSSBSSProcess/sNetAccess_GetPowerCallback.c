/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetAccess {
    void *owner;
    char pad4[0x18c - 4];
    unsigned int powerState;
};

struct NetAccess_Call {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void *memcpy(void *d, const void *s, unsigned n) __asm__("memcpy");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_GetPowerCallback(struct NetAccess *n, struct NetAccess_Call *call) __asm__("FUN_0814d374");

int sNetAccess_GetPowerCallback(struct NetAccess *n, struct NetAccess_Call *call)
{
    char state[12];
    void *resp;
    int err = 0;

    memcpy(state, "UNDEFINED", 10);
    resp = 0;
    if (n == 0)
        err = 1;
    else if (call == 0) {
        CDispatcher_SendError2Router(n->owner, "sNetAccess_GetPowerCallback(): invalid message.");
        err = 1;
    } else if (call->type != 1) {
        CDispatcher_SendError2Router(n->owner, "sNetAccess_GetPowerCallback(): invalid message type.");
        err = 1;
    } else {
        if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
            CDispatcher_SendError2Router(n->owner,
                "sNetAccess_GetPowerCallback(): GCFStruct_CreateRespHeader() failed.");
            err = 1;
        } else {
            switch (n->powerState) {
            case 0:
                StarRec_PAL_strcpy(state, "UNDEFINED");
                break;
            case 1:
                StarRec_PAL_strcpy(state, "CHECK");
                break;
            case 2:
            case 3:
            case 5:
            case 6:
                StarRec_PAL_strcpy(state, "OFF");
                break;
            case 4:
                StarRec_PAL_strcpy(state, "ON");
                break;
            default:
                StarRec_PAL_strcpy(state, "UNDEFINED");
                break;
            }
            if (sNetAccess_SendGCFResp(n, resp, "power_state", state) != 0) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_GetPowerCallback(): sPhone_SendGCFResp() failed.");
                err = 1;
            }
        }
        if (err != 0 && resp != 0)
            GCFStruct_FreeGCFStruct(resp);
    }
    return err;
}
