/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */

class SData {
public:
    char m_unused0[6];
    signed char m_6;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void *resetAccessLock(SData *lock) __asm__("FUN_08e891d0");

void *resetAccessLock(SData *lock)
{
    void *result = memset(lock, 0, 8);
    lock->m_6 = 23;
    return result;
}
