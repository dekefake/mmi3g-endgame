/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBMutex {
public:
    void lock() __asm__("FUN_0807c6b4");
    void unlock() __asm__("FUN_0807c6cc");
};

class CItemList {
public:
    void append(const unsigned &) __asm__("FUN_0805f580");
};

extern CItemList g_itemList __asm__("d_09d8d7d4");
extern CHBMutex g_mutex __asm__("d_09d8d7e4");

void nalLldStart() __asm__("FUN_09371818");
void nalOnError(int value) __asm__("FUN_09372ef0");

void nalOnError(int value)
{
    g_mutex.lock();
    g_itemList.append(value);
    g_mutex.unlock();
    nalLldStart();
}
