/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSIMutex {
public:
    unsigned char lock() __asm__("FUN_0807c6b4");
    void unlock() __asm__("FUN_0807c6cc");
};

int unlockMutex(CDSIMutex *value) __asm__("FUN_0804bd28");
unsigned char lockMutex(CDSIMutex *value) __asm__("FUN_0804c770");

unsigned char CDSIMutex::lock()
{
    return lockMutex(this);
}

void CDSIMutex::unlock()
{
    unlockMutex(this);
}
