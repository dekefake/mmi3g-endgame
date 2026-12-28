/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

struct VCardDyn {
    void *owner;
};

int sVCardDyn_VCard_SysCallCB(struct VCardDyn *self, int *pCallGCFStruct) __asm__("FUN_080a1020");

int sVCardDyn_VCard_SysCallCB(struct VCardDyn *self, int *pCallGCFStruct)
{
    int ret = 0;

    if (self == 0)
        ret = 1;
    else if (pCallGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sVCardDyn_VCard_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*pCallGCFStruct != 1) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sVCardDyn_VCard_SysCallCB(), invalid message type.");
    }
    return ret;
}
