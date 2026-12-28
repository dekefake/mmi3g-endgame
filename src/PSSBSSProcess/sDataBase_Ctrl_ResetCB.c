/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

struct DataBase {
    int pad0[2];
    void *owner;
};

int sDataBase_Ctrl_ResetCB(struct DataBase *self, int *pCallGCFStruct) __asm__("FUN_080a5aa0");

int sDataBase_Ctrl_ResetCB(struct DataBase *self, int *pCallGCFStruct)
{
    int ret = 0;

    if (self == 0)
        ret = 1;
    else if (pCallGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sDataBase_Ctrl_ResetCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (pCallGCFStruct[0] != 5) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sDataBase_Ctrl_ResetCB(), invalid message type.");
    } else if (pCallGCFStruct[1] != 12) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "sDataBase_Ctrl_ResetCB(), invalid control type.");
    }
    return ret;
}
