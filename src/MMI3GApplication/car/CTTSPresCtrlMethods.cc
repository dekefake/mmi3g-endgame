/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHTTSProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_08737ae0");
};

class CTTSPresCtrl {
public:
    static void release(const char *name) __asm__("FUN_08737b7c");
};

void CTTSPresCtrl::release(const char *name)
{
    CSPHTTSProxy::releaseProxy(name, 0);
}
