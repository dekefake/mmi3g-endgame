/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN20CHddMgrDebugIntProxyC1Eii=0x08538284 _ZTV20CHddMgrDebugIntProxy=0x09553300 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0853822c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CHddMgrDebugIntProxy : public CHBClient {
public:
    CHddMgrDebugIntProxy(int a, int b);
    virtual ~CHddMgrDebugIntProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[12];
};

CHddMgrDebugIntProxy::CHddMgrDebugIntProxy(int a, int b)
    : CHBClient(a, b, 11, attributeInfo(), m_versions, m_requests)
{
}

CHddMgrDebugIntProxy *createCHddMgrDebugIntProxy(int a, int b) __asm__("FUN_085382d4");

CHddMgrDebugIntProxy *createCHddMgrDebugIntProxy(int a, int b)
{
    return new CHddMgrDebugIntProxy(a, b);
}
