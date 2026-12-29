/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGRJobQueueData {
public:
    int m_0;
};

class CGGRJobQueue {
public:
    void release() __asm__("FUN_0931dfcc");

private:
    int m_0[2];
    CGRJobQueueData m_8;
    int m_12[2];
    int m_20;
};

int unlockMutex(void *value) __asm__("FUN_0804bd28");
int lockMutex(void *value) __asm__("FUN_0804c770");

void CGGRJobQueue::release()
{
    lockMutex(&m_8);
    m_20 = 0;
    unlockMutex(&m_8);
}
