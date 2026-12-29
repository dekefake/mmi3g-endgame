/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHTVTunerProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_091c0ec8");
    static void releaseProxy(const char *name) __asm__("FUN_091c0f34");
};

void CSPHTVTunerProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
