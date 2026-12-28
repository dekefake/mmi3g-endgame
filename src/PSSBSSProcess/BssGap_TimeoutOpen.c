/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfHeader {
    char *name;
};

struct Gcf {
    int f00[4];
    struct GcfHeader *hdr;
};

struct BssGap {
    void *owner;
    char pad04[0x64 - 0x04];
    struct Gcf *openReq;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int bt_devClearHandler(void) __asm__("FUN_081e0738");
int db_deinit(void) __asm__("FUN_081e1d9c");
int BssGap_CloseSDAP(void) __asm__("FUN_081a9900");
int BssGap_CloseBDM(void) __asm__("FUN_081a9828");
int BSS_Shutdown(void) __asm__("FUN_081a8d0c");
int BssGap_RemoveRequest(const char *name) __asm__("FUN_081b1ee4");
int BssGap_RespOpen(const char *error) __asm__("FUN_081aa58c");

void BssGap_TimeoutOpen(struct BssGap *g) __asm__("FUN_081b20dc");

void BssGap_TimeoutOpen(struct BssGap *g)
{
    if (g != &bssgap) {
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutOpen(): invalid userdata.");
        return;
    }
    bt_devClearHandler();
    db_deinit();
    BssGap_CloseSDAP();
    BssGap_CloseBDM();
    BSS_Shutdown();
    BssGap_RemoveRequest(g->openReq->hdr->name);
    BssGap_RespOpen("BSS_GAP_ERROR_TIMEOUT");
}
