/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[0x114 - 0x04];
    int msgQueue;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_malloc(unsigned int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int MsgQueue_TrySendMsg(int q, void *msg, int prio) __asm__("MsgQueue_TrySendMsg");

int sVCard_OppObject_Trigger(struct VCard *p) __asm__("FUN_0804d3bc");

int sVCard_OppObject_Trigger(struct VCard *p)
{
    int *msg;

    if (p != 0) {
        msg = internStarRec_PAL_malloc(4);
        if (msg == 0)
            CDispatcher_SendError2Router(p->owner,
                "sVCard_OppObject_Trigger(), function call StarRec_PAL_malloc() failed.");
        else {
            *msg = 1;
            if (MsgQueue_TrySendMsg(p->msgQueue, msg, 0) != 0) {
                internStarRec_PAL_free(msg);
                CDispatcher_SendError2Router(p->owner,
                    "sVCard_OppObject_Trigger(), function call MsgQueue_TrySendMsg() failed.");
            }
        }
    }
    return 1;
}
