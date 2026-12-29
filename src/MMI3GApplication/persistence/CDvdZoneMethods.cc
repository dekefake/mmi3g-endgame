/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDvdZone {
public:
    static void releaseProxy(const char *name) __asm__("FUN_08458ef0");
};

class CSGMmeDVDProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_08458ea0");
};

void CDvdZone::releaseProxy(const char *name)
{
    CSGMmeDVDProxy::releaseProxy(name, 0);
}
