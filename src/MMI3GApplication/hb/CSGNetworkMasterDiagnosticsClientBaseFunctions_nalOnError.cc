/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBMutex {
public:
    void lock() __asm__("FUN_0807c6b4");
    void unlock() __asm__("FUN_0807c6cc");
};

class CMostFunctionIdList {
public:
    void append(const unsigned short &) __asm__("FUN_08064768");
};

class CItemList {
public:
    void append(const unsigned &) __asm__("FUN_0805f580");
};

extern int g_value __asm__("d_09a27768");
extern CMostFunctionIdList g_mostFunctionIdList __asm__("d_09d8c478");
extern CHBMutex g_mutex __asm__("d_09d8c488");
extern char g_data[] __asm__("d_09d8c664");
extern CItemList g_itemList __asm__("d_09d8d7d4");
extern CHBMutex g_mutex2 __asm__("d_09d8d7e4");

void nalLldStart() __asm__("FUN_09371818");
int handle(void *, int, int) __asm__("FUN_093c7ae0");
int unlock(int value, int value2) __asm__("FUN_09371b34");
void nalOnError(int value) __asm__("FUN_09372ef0");

int unlock(int value, int value2)
{
    unsigned short result = value << 8 | value2;
    g_mutex.lock();
    g_mostFunctionIdList.append(result);
    g_mutex.unlock();
    return g_value == handle(g_data, value, value2) ? 2 : 0;
}

void nalOnError(int value)
{
    g_mutex2.lock();
    g_itemList.append(value);
    g_mutex2.unlock();
    nalLldStart();
}
