/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBAddressD1Ev=0x0806b194 _ZN27CSGDriveControlRequestEventC1ERK10CHBAddressi=0x0844b3bc _ZN27CSGDriveControlRequestEventnwEj=0x0807e738 */
class CHBAddress {
public:
    ~CHBAddress();

    char m_0[16];
};

class CHBProxyBase {
public:
    CHBAddress address() const __asm__("FUN_0809313c");
};

class CSGDriveControlRequestEvent {
public:
    CSGDriveControlRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[72];
};

class CSGDriveControlProxy : public CHBProxyBase {
public:
    CSGDriveControlRequestEvent *newRequest(int type) __asm__("FUN_0844a198");
};

CSGDriveControlRequestEvent *CSGDriveControlProxy::newRequest(int type)
{
    return new CSGDriveControlRequestEvent(address(), type);
}
