/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGTmcCmdCtrlProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_080f2aa4");
    static void releaseProxy(const char *name) __asm__("FUN_080f2b24");
};

void CSGTmcCmdCtrlProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
