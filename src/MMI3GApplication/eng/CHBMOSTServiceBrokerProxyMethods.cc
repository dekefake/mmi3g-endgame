/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMOSTServiceBrokerProxy {
public:
    static void releaseProxy(const char *name) __asm__("FUN_0808a01c");
};

class CServiceBrokerProxy {
public:
    static void detach(const char *name, int count) __asm__("FUN_08089f9c");
};

void CHBMOSTServiceBrokerProxy::releaseProxy(const char *name)
{
    CServiceBrokerProxy::detach(name, 0);
}
