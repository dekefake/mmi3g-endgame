/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBAddressD1Ev=0x0806b194 _ZN30CSGDTCPParamLoaderRequestEventC1ERK10CHBAddressi=0x08525440 _ZN30CSGDTCPParamLoaderRequestEventnwEj=0x0807e738 _ZN32CSGPersistencyClientRequestEventC1ERK10CHBAddressi=0x08528618 _ZN32CSGPersistencyClientRequestEventnwEj=0x0807e738 _ZN26CSGPersistencyRequestEventC1ERK10CHBAddressi=0x0852a5c0 _ZN26CSGPersistencyRequestEventnwEj=0x0807e738 _ZN33CSGDTCPParamsProviderRequestEventC1ERK10CHBAddressi=0x0852b9b4 _ZN33CSGDTCPParamsProviderRequestEventnwEj=0x0807e738 */

class CHBAddress {
public:
    ~CHBAddress();

    char m_0[16];
};

class CHBProxyBase {
public:
    CHBAddress address() const __asm__("FUN_0809313c");
};

class CSGDTCPParamLoaderRequestEvent {
public:
    CSGDTCPParamLoaderRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[60];
};

class CSGDTCPParamLoaderProxy : public CHBProxyBase {
public:
    CSGDTCPParamLoaderRequestEvent *newRequest(int type) __asm__("FUN_08524938");
};

class CSGPersistencyClientRequestEvent {
public:
    CSGPersistencyClientRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[88];
};

class CSGPersistencyClientProxy : public CHBProxyBase {
public:
    CSGPersistencyClientRequestEvent *newRequest(int type) __asm__("FUN_08527868");
};

class CSGPersistencyRequestEvent {
public:
    CSGPersistencyRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[100];
};

class CSGPersistencyProxy : public CHBProxyBase {
public:
    CSGPersistencyRequestEvent *newRequest(int type) __asm__("FUN_08529638");
};

class CSGDTCPParamsProviderRequestEvent {
public:
    CSGDTCPParamsProviderRequestEvent(const CHBAddress &address, int type);
    static void *operator new(unsigned size) throw();

    char m_0[60];
};

class CSGDTCPParamsProviderProxy : public CHBProxyBase {
public:
    CSGDTCPParamsProviderRequestEvent *newRequest(int type) __asm__("FUN_0852ac7c");
};

CSGDTCPParamLoaderRequestEvent *CSGDTCPParamLoaderProxy::newRequest(int type)
{
    return new CSGDTCPParamLoaderRequestEvent(address(), type);
}

CSGPersistencyClientRequestEvent *CSGPersistencyClientProxy::newRequest(int type)
{
    return new CSGPersistencyClientRequestEvent(address(), type);
}

CSGPersistencyRequestEvent *CSGPersistencyProxy::newRequest(int type)
{
    return new CSGPersistencyRequestEvent(address(), type);
}

CSGDTCPParamsProviderRequestEvent *CSGDTCPParamsProviderProxy::newRequest(int type)
{
    return new CSGDTCPParamsProviderRequestEvent(address(), type);
}
