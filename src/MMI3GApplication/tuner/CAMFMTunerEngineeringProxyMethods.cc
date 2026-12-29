/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAMFMTunerEngineeringProxy {
public:
    static void releaseProxy(const char *roleName) __asm__("FUN_0912f3f0");
};

class CSPHAMFMTunerEngineeringProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0912f374");
};

void CAMFMTunerEngineeringProxy::releaseProxy(const char *roleName)
{
    CSPHAMFMTunerEngineeringProxy::releaseProxy(roleName, 0);
}
