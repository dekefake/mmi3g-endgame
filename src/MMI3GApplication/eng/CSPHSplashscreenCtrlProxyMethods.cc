/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHSplashscreenCtrlProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_088d3c64");
    static void releaseProxy(const char *name) __asm__("FUN_088d3cb4");
};

void CSPHSplashscreenCtrlProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
