/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHDtcCollectorProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0917d05c");
    static void releaseProxy(const char *name) __asm__("FUN_0917d0c8");
};

void CSPHDtcCollectorProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
