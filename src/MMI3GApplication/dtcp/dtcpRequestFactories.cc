/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBAddressD1Ev=0x0806b194 _ZN23CGDTCPDebugRequestEventC1ERK10CHBAddressi=0x0844f58c _ZN23CGDTCPDebugRequestEventnwEj=0x0807e738 _ZN18CGDTCPRequestEventC1ERK10CHBAddressi=0x08452448 _ZN18CGDTCPRequestEventnwEj=0x0807e738 _ZN26CSGMmeInternalRequestEventC1ERK10CHBAddressi=0x084535a8 _ZN26CSGMmeInternalRequestEventnwEj=0x0807e738 _ZN24CSGDTCPSetupRequestEventC1ERK10CHBAddressi=0x0848d86c _ZN24CSGDTCPSetupRequestEventnwEj=0x0807e738 */
class CHBAddress {
public:
    ~CHBAddress();

    char m_0[16];
};

class CHBProxyBase {
public:
    CHBAddress address() const __asm__("FUN_0809313c");
};

class CGDTCPDebugRequestEvent {
public:
    CGDTCPDebugRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[88];
};

class CGDTCPDebugProxy : public CHBProxyBase {
public:
    CGDTCPDebugRequestEvent *newRequest(int type) __asm__("FUN_0844e9ec");
};

class CGDTCPRequestEvent {
public:
    CGDTCPRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[96];
};

class CGDTCPProxy : public CHBProxyBase {
public:
    CGDTCPRequestEvent *newRequest(int type) __asm__("FUN_08451240");
};

class CSGMmeInternalRequestEvent {
public:
    CSGMmeInternalRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[60];
};

class CSGMmeInternalProxy : public CHBProxyBase {
public:
    CSGMmeInternalRequestEvent *newRequest(int type) __asm__("FUN_08452cdc");
};

class CSGDTCPSetupRequestEvent {
public:
    CSGDTCPSetupRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[136];
};

class CDtcpProxy : public CHBProxyBase {
public:
    CSGDTCPSetupRequestEvent *newRequest(int type) __asm__("FUN_0848c99c");
};

CGDTCPDebugRequestEvent *CGDTCPDebugProxy::newRequest(int type)
{
    return new CGDTCPDebugRequestEvent(address(), type);
}

CGDTCPRequestEvent *CGDTCPProxy::newRequest(int type)
{
    return new CGDTCPRequestEvent(address(), type);
}

CSGMmeInternalRequestEvent *CSGMmeInternalProxy::newRequest(int type)
{
    return new CSGMmeInternalRequestEvent(address(), type);
}

CSGDTCPSetupRequestEvent *CDtcpProxy::newRequest(int type)
{
    return new CSGDTCPSetupRequestEvent(address(), type);
}
