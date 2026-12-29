/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAMFMTunerProxy {
public:
    static void releaseProxy(const char *roleName) __asm__("FUN_0912bc68");
};

class CSPHAMFMTunerProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0912bbd0");
};

void CAMFMTunerProxy::releaseProxy(const char *roleName)
{
    CSPHAMFMTunerProxy::releaseProxy(roleName, 0);
}
