/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHTmcEngineeringProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0906d600");
    static void releaseProxy(const char *name) __asm__("FUN_0906d680");
};

void CSPHTmcEngineeringProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
