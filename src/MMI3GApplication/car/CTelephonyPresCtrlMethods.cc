/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHTelephonyStatesProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_091b720c");
};

class CTelephonyPresCtrl {
public:
    static void release(const char *name) __asm__("FUN_091b728c");
};

void CTelephonyPresCtrl::release(const char *name)
{
    CSPHTelephonyStatesProxy::releaseProxy(name, 0);
}
