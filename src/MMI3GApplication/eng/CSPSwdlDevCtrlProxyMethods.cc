/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPSwdlDevCtrlProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_086c2c34");
    static void releaseProxy(const char *name) __asm__("FUN_086c2cb4");
};

void CSPSwdlDevCtrlProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
