/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
int lockMutex(void *) __asm__("FUN_0804c770");
int unlockMutex(void *) __asm__("FUN_0804bd28");
struct MutexGuard {
    void *m;
    MutexGuard(void *p) : m(p) { lockMutex(p); }
    ~MutexGuard() { unlockMutex(m); }
};
long long g0933ecbc(char *, int, int) __asm__("FUN_09342a08");
long long f0933ecbc(char *self, int a0, int a1) __asm__("FUN_0933ecbc");
long long f0933ecbc(char *self, int a0, int a1)
{
    MutexGuard g(self + 772);
    return g0933ecbc(self + 12, a0, a1);
}
