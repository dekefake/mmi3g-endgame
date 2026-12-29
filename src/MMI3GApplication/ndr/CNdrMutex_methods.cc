/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIOSObject {
public:
    void unlock() __asm__("FUN_08f5916c");
    int lock2(int id) __asm__("FUN_08f59188");
};

class CNdrMutex {
public:
    int lock(int) __asm__("FUN_08f56af4");
    void unlock() __asm__("FUN_08f56bfc");
};

extern CNdrMutex g_ndrMutex __asm__("d_09d768b4");
extern int g_value __asm__("d_09a5c478");

int CIOSObject::lock2(int id)
{
    int result = g_ndrMutex.lock(id);
    g_value += 1;
    return result;
}

void CIOSObject::unlock()
{
    g_ndrMutex.unlock();
}
