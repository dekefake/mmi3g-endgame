/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMmeDevice {
public:
    static void releaseProxy(const char *name) __asm__("FUN_08465ae0");
};

class CSGMmeProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_08465a90");
};

void CMmeDevice::releaseProxy(const char *name)
{
    CSGMmeProxy::releaseProxy(name, 0);
}
