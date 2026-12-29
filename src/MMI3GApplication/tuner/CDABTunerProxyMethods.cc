/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDABTunerProxy {
public:
    static void releaseProxy(const char *roleName) __asm__("FUN_0916a484");
};

class CSPHDABTunerProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0916a3ec");
};

void CDABTunerProxy::releaseProxy(const char *roleName)
{
    CSPHDABTunerProxy::releaseProxy(roleName, 0);
}
