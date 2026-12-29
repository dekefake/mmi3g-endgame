/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDDCarServiceBroker {
public:
    static void release(const char *name) __asm__("FUN_091622e8");
};

class CSPHCarServiceProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_0916224c");
};

void CDDCarServiceBroker::release(const char *name)
{
    CSPHCarServiceProxy::releaseProxy(name, 0);
}
