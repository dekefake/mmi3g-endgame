/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBAddressD1Ev=0x0806b194 _ZN22CSPDiagSerRequestEventC1ERK10CHBAddressi=0x085f42a8 _ZN22CSPDiagSerRequestEventnwEj=0x0807e738 */

class CHBAddress {
public:
    ~CHBAddress();

    char m_0[16];
};

class CHBProxyBase {
public:
    CHBAddress address() const __asm__("FUN_0809313c");
};

class CSPDiagSerRequestEvent {
public:
    CSPDiagSerRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[60];
};

class CSPDiagSerProxy : public CHBProxyBase {
public:
    CSPDiagSerRequestEvent *newRequest(int type) __asm__("FUN_085f3628");
};

CSPDiagSerRequestEvent *CSPDiagSerProxy::newRequest(int type)
{
    return new CSPDiagSerRequestEvent(address(), type);
}
