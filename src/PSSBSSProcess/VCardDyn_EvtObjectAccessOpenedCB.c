/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    char pad04[0x18 - 0x04];
    void *oaMgr;
    char pad1c[0x4c - 0x1c];
    void *oaCore;
    char pad50[0x64 - 0x50];
    int oaOpened;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int ObjectAccessMgr_GetObjectAccessCore(void *mgr, const char *group, void **core) __asm__("FUN_080743f8");

void VCardDyn_EvtObjectAccessOpenedCB(void *pUserData) __asm__("FUN_0809d450");

void VCardDyn_EvtObjectAccessOpenedCB(void *pUserData)
{
    struct VCardDyn *vc = pUserData;
    int r;

    if (pUserData == 0)
        return;
    CDispatcher_SendInfo2Router(vc->owner,
        "VCardDyn_EvtObjectAccessOpenedCB(), event Object Access database opened received.");
    r = ObjectAccessMgr_GetObjectAccessCore(vc->oaMgr, "default", &vc->oaCore);
    if (r != 1)
        CDispatcher_SendError2Router(vc->owner,
            "VCardDyn_EvtObjectAccessOpenedCB(), function call ObjectAccessMgr_GetObjectAccessCore() failed: can't find 'default' device group.");
    else
        vc->oaOpened = r;
}
