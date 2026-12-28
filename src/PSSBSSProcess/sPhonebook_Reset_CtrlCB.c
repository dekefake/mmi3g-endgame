/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

struct Phonebook {
    void *owner;
};

int sPhonebook_Reset_CtrlCB(struct Phonebook *self, int *pCallGCFStruct) __asm__("FUN_0805d534");

int sPhonebook_Reset_CtrlCB(struct Phonebook *self, int *pCallGCFStruct)
{
    int ret = 0;

    if (self == 0)
        ret = 1;
    else if (pCallGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sPhonebook_Reset_CtrlCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (pCallGCFStruct[0] != 5) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sPhonebook_Reset_CtrlCB(), invalid message type.");
    } else if (pCallGCFStruct[1] != 12) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sPhonebook_Reset_CtrlCB(), invalid control type.");
    }
    return ret;
}
