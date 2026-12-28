/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

struct VCardDyn {
    void *owner;
};

int sVCardDyn_Reset_CtrlCB(struct VCardDyn *self, int *pCallGCFStruct) __asm__("FUN_080a1198");

int sVCardDyn_Reset_CtrlCB(struct VCardDyn *self, int *pCallGCFStruct)
{
    int ret = 0;

    if (self == 0)
        ret = 1;
    else if (pCallGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sVCardDyn_Reset_CtrlCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (pCallGCFStruct[0] != 5) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sVCardDyn_Reset_CtrlCB(), invalid message type.");
    } else if (pCallGCFStruct[1] != 12) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sVCardDyn_Reset_CtrlCB(), invalid control type.");
    }
    return ret;
}
