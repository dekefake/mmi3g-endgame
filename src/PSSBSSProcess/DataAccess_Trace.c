/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void DataAccess_Trace(void **owner, int type, const char *msg) __asm__("FUN_0806ae70");

void DataAccess_Trace(void **owner, int type, const char *msg)
{
    if (owner) {
        switch (type) {
        case 0:
            CDispatcher_SendInfo2Router(*owner, msg);
            break;
        case 1:
            CDispatcher_SendError2Router(*owner, msg);
            break;
        }
    }
}
