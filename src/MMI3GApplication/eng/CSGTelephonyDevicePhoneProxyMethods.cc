/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGTelephonyDevicePhoneProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_084d78a4");
    static void releaseProxy(const char *name) __asm__("FUN_084d7924");
};

void CSGTelephonyDevicePhoneProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
