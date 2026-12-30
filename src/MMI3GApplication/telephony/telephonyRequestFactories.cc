/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBAddressD1Ev=0x0806b194 _ZN24CSGTelephonyRequestEventC1ERK10CHBAddressi=0x084725bc _ZN24CSGTelephonyRequestEventnwEj=0x0807e738 _ZN32CSGNameResolveClientRequestEventC1ERK10CHBAddressi=0x08473600 _ZN32CSGNameResolveClientRequestEventnwEj=0x0807e738 */
class CHBAddress {
public:
    ~CHBAddress();

    char m_0[16];
};

class CHBProxyBase {
public:
    CHBAddress address() const __asm__("FUN_0809313c");
};

class CSGTelephonyRequestEvent {
public:
    CSGTelephonyRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[176];
};

class CSGTelephonyProxy : public CHBProxyBase {
public:
    CSGTelephonyRequestEvent *newRequest(int type) __asm__("FUN_0846f988");
};

class CSGNameResolveClientRequestEvent {
public:
    CSGNameResolveClientRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[100];
};

class CTelephonyProxy : public CHBProxyBase {
public:
    CSGNameResolveClientRequestEvent *newRequest(int type) __asm__("FUN_084728d8");
};

CSGTelephonyRequestEvent *CSGTelephonyProxy::newRequest(int type)
{
    return new CSGTelephonyRequestEvent(address(), type);
}

CSGNameResolveClientRequestEvent *CTelephonyProxy::newRequest(int type)
{
    return new CSGNameResolveClientRequestEvent(address(), type);
}
