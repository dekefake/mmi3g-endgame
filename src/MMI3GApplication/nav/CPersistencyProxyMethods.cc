/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPersistencyProxy {
public:
    static void releaseProxy(const char *roleName) __asm__("FUN_085295a8");
};

class CSGPersistencyProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_08529528");
};

void CPersistencyProxy::releaseProxy(const char *roleName)
{
    CSGPersistencyProxy::releaseProxy(roleName, 0);
}
