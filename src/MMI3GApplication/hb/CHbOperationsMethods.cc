/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBThread;
class CHBThreadItem;
class CHBThreadMember;

class CHBThread {
public:
    int priority() __asm__("FUN_08083898");

    int m_0[30];
    unsigned short m_120;
};

class CHBThreadMember {
public:
    void lock() __asm__("FUN_0806b8b0");
    void unlock() __asm__("FUN_0806b908");

    int m_0;
};

class CHBThreadItem {
public:
    CHBThread *find(unsigned short id) __asm__("FUN_08096200");

    int m_0[3];
    CHBThreadMember m_12;
};

unsigned short hbResolveThreadId(CHBThread *) __asm__("FUN_08083044");

extern CHBThreadItem *s_threadValue __asm__("d_09a31870");

int CHBThread::priority()
{
    CHBThreadItem *threadItem = s_threadValue;
    int priority = 32767;
    if (threadItem) {
        unsigned short id = hbResolveThreadId(this);
        threadItem->m_12.lock();
        CHBThread *thread = threadItem->find(id);
        if (thread)
            priority = thread->m_120;
        threadItem->m_12.unlock();
    }
    return priority;
}
