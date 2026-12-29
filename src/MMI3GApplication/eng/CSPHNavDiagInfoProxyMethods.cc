/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHNavDiagInfoProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_090692bc");
    static void releaseProxy(const char *name) __asm__("FUN_0906930c");
};

void CSPHNavDiagInfoProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
