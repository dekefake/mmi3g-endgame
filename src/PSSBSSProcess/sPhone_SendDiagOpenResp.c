/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_SendDiagOpenResp(struct sPhone *p, void *gcf, const char *result) __asm__("FUN_08134ae8");

int sPhone_SendDiagOpenResp(struct sPhone *p, void *gcf, const char *result)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0)
        err = 1;
    else if (result == 0)
        err = 1;
    else if (sPhone_SendGCFResp(p, gcf, "result", result) != 0)
        CDispatcher_SendError2Router(p->owner, "sPhone_SendDiagOpenResp(): sPhone_SendGCFResp() failed.");
    return err;
}
