/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DA_readState {
    int open;
    int busy;
    int pending;
    int done;
};

struct DA_readCmd {
    void *type;
    void *buf;
    void *len;
};

struct DataAccess {
    void *owner;
    char pad04[0x50 - 0x04];
    int codec;
    char pad54[0x100 - 0x54];
    void *cb;
    void *userdata;
    char pad108[0x124 - 0x108];
    const char *readName;
    char pad128[0x150 - 0x128];
    struct DA_readState *read;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int DataAccess_BssServiceRead_SendCall(struct DataAccess *da, int codec, const char *pSysCallName) __asm__("FUN_080bad5c");

int DataAccess_BssFBusL2cReadCB(struct DataAccess *m, const int status, void *buf, int len) __asm__("FUN_080bb8fc");

int DataAccess_BssFBusL2cReadCB(struct DataAccess *m, const int status, void *buf, int len)
{
    int ret = 0;
    struct DA_readCmd cmd;
    int done;
    int (*fn)(struct DA_readCmd *, void *);

    if (m == 0)
        ret = 1;
    else if (m->cb == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_BssFBusL2cReadCB(): Invalid Ptr (fbl2cParam.cb).");
    } else if (m->userdata == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_BssFBusL2cReadCB(): Invalid Ptr (fbl2cParam.userdata).");
    } else if (m->read->open == 1) {
        m->read->busy = ret;
        StarRec_PAL_memset(&cmd, 0, sizeof(cmd));
        if (status == 0) {
            if (buf == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "DataAccess_BssFBusL2cReadCB(): invalid Parameter [pParseBuf]");
            } else if (len != 0) {
                cmd.buf = buf;
                cmd.len = (void *)len;
                fn = (int (*)(struct DA_readCmd *, void *))m->cb;
                cmd.type = (void *)5;
                fn(&cmd, m->userdata);
                done = m->read->done;
                if (done == 1 && m->read->busy == 0 && m->read->pending == 0) {
                    if (DataAccess_BssServiceRead_SendCall(m, m->codec, m->readName) != 0)
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_BssFBusL2cReadCB(), DataAccess_BssServiceRead_SendCall(fbl2cSysCall.Read) failed.");
                    else
                        m->read->busy = done;
                }
            }
        }
    }
    return ret;
}
