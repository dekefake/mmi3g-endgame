/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

extern "C" {
extern char s_09849624[];
extern char s_0984962c[];
extern char d_09a5b6a4[];
extern char s_09882340[];
int navExGetManager(int ctx) __asm__("FUN_081a8c54");
int navExAllocHandle(int mgr) __asm__("FUN_08c68b04");
int navExWriteWord(int mgr, int handle, unsigned short val) __asm__("FUN_0818c118");
int navExCommit(int mgr, int handle) __asm__("FUN_08c68130");
void navExAbort(int mgr, int handle) __asm__("FUN_08c68c40");
void navTraceError(void *ctx, const char *file, int code, int line) __asm__("FUN_08e832b0");
int limCancelHandle(int handle, int arg) __asm__("FUN_081fbdb8");
int tmcFilteredCount(void *msgs, int kinds) __asm__("FUN_08263124");
int tmcTotalCount(void *msgs) __asm__("FUN_08252518");
}

extern short g_navDestFlags __asm__("d_09d22c10");
extern int g_navDestStatus __asm__("d_09a5bda4");

class CGNavDevSdsState {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual unsigned isActive();
    const char *stateName() __asm__("FUN_08d93250");
};

const char *CGNavDevSdsState::stateName()
{
    return (isActive() & 1) ? s_09849624 : s_0984962c;
}

struct CNavExCommand {
    char m_pad0[136];
    short m_handle;
    char m_pad1[6];
    int m_ctx;
    char m_pad2[36];
    int m_result;
};

int navExSendValue(CNavExCommand *self, const int *arg) __asm__("FUN_08e2e270");
int navExSendValue(CNavExCommand *self, const int *arg)
{
    self->m_result = -1;
    unsigned short val = (unsigned short)*arg;
    int mgr = navExGetManager(self->m_ctx);
    int handle = navExAllocHandle(mgr);
    self->m_handle = handle;
    if (navExWriteWord(mgr, handle, val)) {
        self->m_result = handle;
        navExCommit(mgr, handle);
    } else {
        navExAbort(mgr, handle);
    }
    return self->m_result;
}

struct CTextInputPos {
    const char *m_buffer;
    int m_length;
    int m_pos;
    int isEnd() const __asm__("FUN_08e7d950");
};

int CTextInputPos::isEnd() const
{
    return m_buffer[m_pos] == 0;
}

int navDestinationIsReached(int *destination) __asm__("FUN_08ea78a0");
int navDestinationIsReached(int *destination)
{
    if (!destination) {
        navTraceError(d_09a5b6a4, s_09882340, -1, 5223);
        return -1;
    }
    if (g_navDestFlags & 0x100) {
        *destination = g_navDestStatus;
        return 0;
    }
    *destination = 0;
    return -1;
}

struct CLimRequest {
    int m_0;
    int m_handle;
    int m_8[4];
    unsigned m_flags;
    void releaseRequest() __asm__("FUN_08f03ffc");
};

void CLimRequest::releaseRequest()
{
    if (m_flags & 1)
        limCancelHandle(m_handle, 0);
}

int tmcMessageCount(void *messages, int kinds) __asm__("FUN_08f475fc");
int tmcMessageCount(void *messages, int kinds)
{
    if (kinds & 1)
        return tmcFilteredCount(messages, kinds);
    return tmcTotalCount(messages);
}
