/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGDTCPParamLoaderProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0852485c");
    static void releaseProxy(const char *name) __asm__("FUN_085248ac");
};

void CSGDTCPParamLoaderProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
