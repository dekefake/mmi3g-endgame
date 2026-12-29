/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioManagementPresCtrl {
public:
    static void release(const char *name) __asm__("FUN_09131d68");
};

class CSPHAudioManagementProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_09131cfc");
};

void CAudioManagementPresCtrl::release(const char *name)
{
    CSPHAudioManagementProxy::releaseProxy(name, 0);
}
