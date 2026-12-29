/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioManagementProxy {
public:
    static void releaseProxy(const char *roleName) __asm__("FUN_083907e4");
};

class CSGAudioManagementProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_08390738");
};

void CAudioManagementProxy::releaseProxy(const char *roleName)
{
    CSGAudioManagementProxy::releaseProxy(roleName, 0);
}
