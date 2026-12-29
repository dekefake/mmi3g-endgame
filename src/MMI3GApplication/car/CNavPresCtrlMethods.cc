/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavPresCtrl {
public:
    static void release(const char *name) __asm__("FUN_08711094");
};

class CSPHNavigationProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_08711028");
};

void CNavPresCtrl::release(const char *name)
{
    CSPHNavigationProxy::releaseProxy(name, 0);
}
