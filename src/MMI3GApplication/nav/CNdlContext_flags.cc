/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
class CNdlContext {
public:
    void setThread(int thread) __asm__("FUN_082342cc");
    void lock() __asm__("FUN_08234218");
    void unlock() __asm__("FUN_08234202");

private:
    enum { eLocked = 1, eValid = 2 };

    int m_thread;
    int m_lockCount;
    unsigned m_flags;
    int m_handles[4];
    void *m_block;
    int m_blockId;
    int m_blockSize;
    int m_page;
    int m_pageIndex;
};

void CNdlContext::unlock()
{
    m_flags &= ~eLocked;
}

void CNdlContext::lock()
{
    m_flags |= eLocked;
}

void CNdlContext::setThread(int thread)
{
    m_thread = thread;
    m_lockCount = 0;
    m_flags |= eLocked | eValid;
    m_blockId = -1;
    m_page = -1;
}
