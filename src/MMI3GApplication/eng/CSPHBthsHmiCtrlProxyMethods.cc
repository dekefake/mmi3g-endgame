/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHBthsHmiCtrlProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_09140660");
    static void releaseProxy(const char *name) __asm__("FUN_091406b0");
};

void CSPHBthsHmiCtrlProxy::releaseProxy(const char *name)
{
    releaseProxy(name, 0);
}
