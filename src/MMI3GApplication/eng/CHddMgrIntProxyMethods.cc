/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHddMgrIntProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0852bc0c");
    static void releaseProxy(const char *name) __asm__("FUN_0852bcb8");
};

void CHddMgrIntProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
