/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBThreadRegistry {
public:
    void lock() __asm__("FUN_0806b8b0");
    void unlock() __asm__("FUN_0806b908");
    int errorThread() __asm__("FUN_0806b9a8");

    char m_unused0[8];
    unsigned short m_8;
};

int CHBThreadRegistry::errorThread()
{
    lock();
    unsigned short value = m_8;
    unlock();
    return value;
}
