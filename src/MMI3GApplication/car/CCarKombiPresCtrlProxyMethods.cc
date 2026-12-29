/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarKombiPresCtrlProxy {
public:
    static void release(const char *name) __asm__("FUN_09157944");
};

class CSPHCarKombiProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_091578d8");
};

void CCarKombiPresCtrlProxy::release(const char *name)
{
    CSPHCarKombiProxy::releaseProxy(name, 0);
}
