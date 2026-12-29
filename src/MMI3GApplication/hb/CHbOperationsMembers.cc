/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBMutex;
class CHBThread;
class CHBThreadItem;
class CHBThreadState;

class CHBMutex {
public:
    void lock() __asm__("FUN_0806b8b0");
    void unlock() __asm__("FUN_0806b908");

    int m_0;
};

class CHBThreadState {
public:
    int value() const { return m_44; }

    int m_0[11];
    int m_44;
};

class CHBThread {
public:
    int find() __asm__("FUN_0808403c");

    int m_0[16];
    CHBThreadState m_64;
};

class CHBThreadItem {
public:
    CHBThread *find(unsigned short id) __asm__("FUN_08096200");

    int m_0[3];
    CHBMutex m_12;
};

unsigned short hbResolveThreadId(CHBThread *) __asm__("FUN_08083044");

extern CHBThreadItem *s_threadValue __asm__("d_09a31870");

int CHBThread::find()
{
    int result = 0;
    CHBThreadItem *threadItem = s_threadValue;
    if (threadItem) {
        unsigned short value = hbResolveThreadId(this);
        threadItem->m_12.lock();
        CHBThread *thread = threadItem->find(value);
        if (thread)
            result = thread->m_64.value();
        threadItem->m_12.unlock();
    }
    return result;
}
