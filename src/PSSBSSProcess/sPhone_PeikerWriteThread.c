/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhoneMsg {
    char *data;
    int len;
};

struct sPhoneChan {
    int handle;
    char *data;
    int len;
    int pos;
    int callId;
    int pending;
};

struct sPhone {
    void *owner;
    char pad04[0x20 - 0x04];
    struct sPhoneChan chan[8];
    int closing;
    char pade4[0xc64 - 0xe4];
    void *codecMgr;
    char padc68[0xc74 - 0xc68];
    void *queue;
    char padc78[0xedc - 0xc78];
    const char *codec;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int MsgQueue_ReceiveMsg(void *queue, struct sPhoneMsg **msg) __asm__("MsgQueue_ReceiveMsg");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out, int *outLen) __asm__("StarRec_StrCodecMgrEncode");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int sPhone_Write_Call(struct sPhone *p, int handle, const char *codec, const char *data) __asm__("FUN_081312e8");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sPhone_PeikerWriteThread(struct sPhone *p) __asm__("FUN_081335c4");

int sPhone_PeikerWriteThread(struct sPhone *p)
{
    int err = 0;
    int quit = 0;
    char *out = 0;
    struct sPhoneMsg *msg = 0;
    int outLen = 0;

    if (p == 0)
        err = 1;
    else do {
        { register int k __asm__ ("r9"); __asm__ ("" : "=r" (k)); __asm__ ("" : "+r" (p) : "r" (k)); }
        if (MsgQueue_ReceiveMsg(p->queue, &msg) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_PeikerWriteThread(): MsgQueue_ReceiveMsg() failed.");
            err = 1;
        } else if (msg == 0)
            quit = 1;
        else {
            if (p->closing == 0) {
                if (StarRec_StrCodecMgrEncode(p->codecMgr, p->codec, msg->data, msg->len, 0, &outLen) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_PeikerWriteThread(): StarRec_StrCodecMgrEncode() failed.");
                    err = 1;
                } else if ((out = internStarRec_PAL_calloc(outLen, 1)) == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_PeikerWriteThread(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else if (StarRec_StrCodecMgrEncode(p->codecMgr, p->codec, msg->data, msg->len, out, &outLen) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_PeikerWriteThread(): StarRec_StrCodecMgrEncode() failed.");
                    err = 1;
                } else {
                    if (sPhone_Write_Call(p, p->chan[0].handle, p->codec, out) != 0)
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_PeikerWriteThread(): sPhone_Write_Call() failed.");
                    internStarRec_PAL_free(out);
                    out = 0;
                }
            }
            internStarRec_PAL_free(msg->data);
            msg->data = 0;
            internStarRec_PAL_free(msg);
            msg = 0;
            if (err) {
                if (out != 0) {
                    internStarRec_PAL_free(out);
                    out = 0;
                }
            }
        }
    } while ((quit ^ 1) & (err ^ 1));
    return err;
}
