/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHMapEngineeringProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_090606d0");
    static void releaseProxy(const char *name) __asm__("FUN_09060720");
};

void CSPHMapEngineeringProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
