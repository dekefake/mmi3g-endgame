/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcSlot {
    char name[0xa8];
    char *openName;
    char *closeName;
    char padb0[0xf0 - 0xb0];
};

struct RcCtrl {
    void *owner;
    char pad4[0x10 - 4];
    unsigned int slotCount;
    struct RcSlot *slots;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sRcCtrl_CreateRcSysCallName(struct RcCtrl *rc, const char *rcName, const char *sysCallName, char **ppName) __asm__("FUN_081037d4");
int RcCtrl_CreateRcSysCallNames(struct RcCtrl *rc) __asm__("FUN_081038b8");

int RcCtrl_CreateRcSysCallNames(struct RcCtrl *rc)
{
    int failed = 0;
    unsigned int i;

    if (rc == 0) {
        failed = 1;
    } else {
        for (i = 0; i < rc->slotCount; i++) {
            failed = sRcCtrl_CreateRcSysCallName(rc, rc->slots[i].name, "_Open", &rc->slots[i].openName);
            if (failed != 0) {
                failed = 1;
                CDispatcher_SendError2Router(rc->owner,
                    "RcCtrl_CreateRcSysCallNames(), function call sRcCtrl_CreateRcSysCallName(1) failed.");
            } else {
                failed = sRcCtrl_CreateRcSysCallName(rc, rc->slots[i].name, "_Close", &rc->slots[i].closeName);
                if (failed != 0) {
                    failed = 1;
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_CreateRcSysCallNames(), function call sRcCtrl_CreateRcSysCallName(2) failed.");
                }
            }
        }
    }
    return failed;
}
