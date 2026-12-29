/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDDOnOffBroker {
public:
    static void release(const char *name) __asm__("FUN_0919d2cc");
};

class CSPHPowerManagementProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0919d230");
};

void CDDOnOffBroker::release(const char *name)
{
    CSPHPowerManagementProxy::releaseProxy(name, 0);
}
