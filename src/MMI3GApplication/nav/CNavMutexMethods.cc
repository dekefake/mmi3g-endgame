/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavMutex {
public:
    int release() __asm__("FUN_08e88ed8");
    int acquire() __asm__("FUN_08e88f4c");
};

int unlock(CNavMutex *lock) __asm__("FUN_08e88ea8");
int lock(CNavMutex *lock, int time) __asm__("FUN_08e88eec");

int CNavMutex::release()
{
    return unlock(this);
}

int CNavMutex::acquire()
{
    return lock(this, -1);
}
