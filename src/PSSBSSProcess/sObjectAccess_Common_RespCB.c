/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int sObjectAccess_Common_RespCB(void **m, void *ev) __asm__("FUN_0806b228");

int sObjectAccess_Common_RespCB(void **m, void *ev)
{
    int ret = 0;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(*m, "sObjectAccess_Common_RespCB(), invalid parameter \"pRespGCFStruct\".");
    }
    return ret;
}
