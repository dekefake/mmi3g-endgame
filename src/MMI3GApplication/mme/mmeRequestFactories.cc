/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBAddressD1Ev=0x0806b194 _ZN25CSGMmeExploreRequestEventC1ERK10CHBAddressi=0x084553f0 _ZN25CSGMmeExploreRequestEventnwEj=0x0807e738 _ZN20CSGMmeDBRequestEventC1ERK10CHBAddressi=0x0845702c _ZN20CSGMmeDBRequestEventnwEj=0x0807e738 _ZN21CSGMmeRipRequestEventC1ERK10CHBAddressi=0x0845d99c _ZN21CSGMmeRipRequestEventnwEj=0x0807e738 */
class CHBAddress {
public:
    ~CHBAddress();

    char m_0[16];
};

class CHBProxyBase {
public:
    CHBAddress address() const __asm__("FUN_0809313c");
};

class CSGMmeExploreRequestEvent {
public:
    CSGMmeExploreRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[92];
};

class CMmeProxy : public CHBProxyBase {
public:
    CSGMmeExploreRequestEvent *newRequest(int type) __asm__("FUN_084541dc");
};

class CSGMmeDBRequestEvent {
public:
    CSGMmeDBRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[76];
};

class CSGMmeDBProxy : public CHBProxyBase {
public:
    CSGMmeDBRequestEvent *newRequest(int type) __asm__("FUN_08455fd8");
};

class CSGMmeRipRequestEvent {
public:
    CSGMmeRipRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[240];
};

class CSGMmeRipProxy : public CHBProxyBase {
public:
    CSGMmeRipRequestEvent *newRequest(int type) __asm__("FUN_0845be3c");
};

CSGMmeExploreRequestEvent *CMmeProxy::newRequest(int type)
{
    return new CSGMmeExploreRequestEvent(address(), type);
}

CSGMmeDBRequestEvent *CSGMmeDBProxy::newRequest(int type)
{
    return new CSGMmeDBRequestEvent(address(), type);
}

CSGMmeRipRequestEvent *CSGMmeRipProxy::newRequest(int type)
{
    return new CSGMmeRipRequestEvent(address(), type);
}
