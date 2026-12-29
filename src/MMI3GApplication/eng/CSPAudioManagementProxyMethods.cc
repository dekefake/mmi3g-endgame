/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPAudioManagementProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_08395300");
    static void releaseProxy(const char *name) __asm__("FUN_08395350");
};

void CSPAudioManagementProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
