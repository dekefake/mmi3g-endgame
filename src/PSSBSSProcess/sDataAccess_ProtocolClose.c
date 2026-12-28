/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int Protocol_close(void *protocol) __asm__("FUN_080ae678");

struct DataAccess {
    void *owner;
    int pad;
    void *protocol;
};

int sDataAccess_ProtocolClose(struct DataAccess *self) __asm__("FUN_08062b4c");

int sDataAccess_ProtocolClose(struct DataAccess *self)
{
    int ret = 0;

    if (self != 0 && self->owner != 0) {
        if (Protocol_close(self->protocol) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner,
                "sDataAccess_ProtocolClose(): function call Protocol_close() failed.");
        }
    }
    return ret;
}
