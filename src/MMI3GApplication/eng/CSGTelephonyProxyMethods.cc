/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGTelephonyProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0846f850");
    static void releaseProxy(const char *name) __asm__("FUN_0846f8d0");
};

void CSGTelephonyProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
