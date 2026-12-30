/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBAddressD1Ev=0x0806b194 _ZN20CSGDriveRequestEventC1ERK10CHBAddressi=0x0844e240 _ZN20CSGDriveRequestEventnwEj=0x0807e738 */
class CHBAddress {
public:
    ~CHBAddress();

    char m_0[16];
};

class CHBProxyBase {
public:
    CHBAddress address() const __asm__("FUN_0809313c");
};

class CSGDriveRequestEvent {
public:
    CSGDriveRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[80];
};

class CSGDriveProxy : public CHBProxyBase {
public:
    CSGDriveRequestEvent *newRequest(int type) __asm__("FUN_0844ccb4");
};

CSGDriveRequestEvent *CSGDriveProxy::newRequest(int type)
{
    return new CSGDriveRequestEvent(address(), type);
}
