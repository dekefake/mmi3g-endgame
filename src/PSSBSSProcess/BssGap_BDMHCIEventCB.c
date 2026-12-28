/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    char pad20[0x5f4 - 0x20];
    void *hciCall;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int BssGap_RespSendHCICommand(const char *error, const char *result) __asm__("FUN_081b12ec") __attribute__((nothrow));
int BssGap_EvntHciFatalError(void) __asm__("FUN_081b391c");

void BssGap_BDMHCIEventCB(unsigned int *ev, struct BssGap *g) __asm__("FUN_081b4d6c");

void BssGap_BDMHCIEventCB(unsigned int *ev, struct BssGap *g)
{
    if (ev == 0)
        CDispatcher_SendError2Router(bssgap.owner, "BDMHCIEventCB(): invalid event handle.");
    else if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "BDMHCIEventCB(): invalid userdata.");
    else switch (*ev) {
    case 1:
        if (g->hciCall != 0) {
            BssGap_RespSendHCICommand("BSS_GAP_ERROR_NONE", 0);
            g->state = 1;
        }
        break;
    case 2:
        CDispatcher_SendInfo2Router(g->owner, "BDMHCIEventCB(): received BDM_ET_INITIALIZE_ERROR.");
        if (g->hciCall != 0)
            BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
        break;
    case 39:
        BssGap_EvntHciFatalError();
        break;
    }
}
