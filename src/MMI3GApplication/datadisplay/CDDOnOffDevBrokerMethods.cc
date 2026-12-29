/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDDOnOffDevBroker {
public:
    static void release(const char *name) __asm__("FUN_0876b6b0");
};

class CSGOnOffProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0876b630");
};

void CDDOnOffDevBroker::release(const char *name)
{
    CSGOnOffProxy::releaseProxy(name, 0);
}
