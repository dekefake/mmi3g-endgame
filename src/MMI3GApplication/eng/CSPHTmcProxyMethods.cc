/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHTmcProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0906b484");
    static void releaseProxy(const char *name) __asm__("FUN_0906b4f0");
};

void CSPHTmcProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
