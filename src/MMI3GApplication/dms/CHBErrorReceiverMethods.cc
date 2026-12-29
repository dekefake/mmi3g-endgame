/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMutex {
public:
    void lock() __asm__("FUN_0806b8b0");
    void unlock() __asm__("FUN_0806b908");

    int m_0[2];
};

class CHBErrorReceiver : public CHBMutex {
public:
    void setThread(unsigned short thread) __asm__("FUN_0806b978");

private:
    unsigned short m_8;
};

void CHBErrorReceiver::setThread(unsigned short thread)
{
    lock();
    m_8 = thread;
    unlock();
}
