/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetAccess {
    void *owner;
    char pad04[0x5c - 0x04];
    void *io;
};

int writeNetAccessIO(void *io, const void *buf, int len, int *written) __asm__("FUN_08154600");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

void sNetAccess_WriteFunction(struct NetAccess *n, const void *buf, int len) __asm__("FUN_08151a2c");

void sNetAccess_WriteFunction(struct NetAccess *n, const void *buf, int len)
{
    int written = 0;

    if (n != 0) {
        if (writeNetAccessIO(n->io, buf, len, &written) != 0)
            CDispatcher_SendError2Router(n->owner, "sNetAccess_WriteFunction(): writeNetAccessIO() failed.");
        else if (len - written > 0)
            CDispatcher_SendError2Router(n->owner, "sNetAccess_WriteFunction(): could not write entire message.");
    }
}
