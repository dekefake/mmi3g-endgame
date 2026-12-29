/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBMutex {
public:
    void lock() __asm__("FUN_0807c6b4");
    void unlock() __asm__("FUN_0807c6cc");
};

class CHBWindowIdList {
public:
    void remove(const unsigned short &) __asm__("FUN_08096d64");
};

extern int g_value __asm__("d_09a27768");
extern CHBWindowIdList g_windowIdList __asm__("d_09d8c478");
extern CHBMutex g_mutex __asm__("d_09d8c488");
extern char g_data[] __asm__("d_09d8c664");

int handle(void *, int, int) __asm__("FUN_093c7b48");
int unlock(int value, int value2) __asm__("FUN_09371ba4");

int unlock(int value, int value2)
{
    unsigned short result = value << 8 | value2;
    g_mutex.lock();
    g_windowIdList.remove(result);
    g_mutex.unlock();
    return g_value == handle(g_data, value, value2) ? 2 : 0;
}
