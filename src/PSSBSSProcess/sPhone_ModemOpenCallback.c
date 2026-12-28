/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhone {
    void *owner;
    char pad04[0xe0 - 0x04];
    int phoneState;
    int modemOpen;
    char pade8[0xff8 - 0xe8];
    unsigned int modemState;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_ProcessNADModemState(void *handle, unsigned int state) __asm__("FUN_0812b254");
int sPhone_ModemOpenCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_0813e300");

int sPhone_ModemOpenCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    void *resp = 0;
    struct sPhone *p = 0;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ModemOpenCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ModemOpenCallback(): invalid message type.");
            err = 1;
        } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ModemOpenCallback(): GCFStruct_CreateRespHeader() failed.");
            err = 1;
        } else if (p->phoneState == 2)
            CDispatcher_SendError2Router(p->owner, "sPhone_ModemOpenCallback(): phone not open.");
        else if (p->modemOpen == 1)
            CDispatcher_SendError2Router(p->owner, "sPhone_ModemOpenCallback(): modem part of phone already open.");
        else {
            p->modemOpen = 1;
            if (sPhone_ProcessNADModemState(p, p->modemState) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ModemOpenCallback(): sPhone_ProcessNADModemState() failed.");
                err = 1;
            } else if (sPhone_SendGCFResp(p, resp, "result", "PHONE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ModemOpenCallback(): sPhone_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(resp);
                err = 1;
            }
        }
    }
    return err;
}
