/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPHDiagHdd {
public:
    static void release(const char *name) __asm__("FUN_09080c60");
};

class CSPDiagHddProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_09080bf4");
};

void CPHDiagHdd::release(const char *name)
{
    CSPDiagHddProxy::releaseProxy(name, 0);
}
