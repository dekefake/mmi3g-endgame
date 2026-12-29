/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHTelephonyProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_08731850");
    static void releaseProxy(const char *name) __asm__("FUN_087318ec");
};

void CSPHTelephonyProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
