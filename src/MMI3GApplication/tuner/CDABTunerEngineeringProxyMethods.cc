/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDABTunerEngineeringProxy {
public:
    static void releaseProxy(const char *roleName) __asm__("FUN_0916ebf8");
};

class CSPHDABTunerEngineeringProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0916eb7c");
};

void CDABTunerEngineeringProxy::releaseProxy(const char *roleName)
{
    CSPHDABTunerEngineeringProxy::releaseProxy(roleName, 0);
}
