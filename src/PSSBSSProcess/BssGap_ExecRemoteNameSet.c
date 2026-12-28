/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGap {
    void *owner;
    char pad04[0x14 - 0x04];
    void *bdm;
    char pad18[0x2dc - 0x18];
    char remoteAddr[18];
    char remoteNameBuf[64];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int bt_devSetName(const char *addr, const char *name, int flag) __asm__("FUN_081e09b8");
int BssGap_RespRemoteNameSet(const char *error) __asm__("FUN_081aad48");

void BssGap_ExecRemoteNameSet(struct BssMsg *m) __asm__("FUN_081aef74");

void BssGap_ExecRemoteNameSet(struct BssMsg *m)
{
    struct BssGap *g;

    if (m == 0)
        CDispatcher_SendError2Router(bssgap.owner, "ExecRemoteNameSet(): invalid message handle.");
    else {
        g = m->arg;
        if (g != &bssgap)
            CDispatcher_SendError2Router(bssgap.owner, "ExecRemoteNameSet(): invalid userdata.");
        else if (g->bdm == 0) {
            CDispatcher_SendError2Router(g->owner, "ExecRemoteNameSet(): invalid BDM handle.");
            BssGap_RespRemoteNameSet("BSS_GAP_ERROR_DEFAULT");
        }
    }
    if (bt_devSetName(bssgap.remoteAddr, bssgap.remoteNameBuf, 1) == 0)
        BssGap_RespRemoteNameSet("BSS_GAP_ERROR_NONE");
    else {
        CDispatcher_SendError2Router(bssgap.owner, "ExecRemoteNameSet(): DL_updateName() failed.");
        BssGap_RespRemoteNameSet("BSS_GAP_ERROR_DEFAULT");
    }
}
