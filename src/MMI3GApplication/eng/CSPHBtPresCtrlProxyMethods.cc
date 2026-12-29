/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHBtPresCtrlProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_09139734");
    static void releaseProxy(const char *name) __asm__("FUN_091397b4");
};

void CSPHBtPresCtrlProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
