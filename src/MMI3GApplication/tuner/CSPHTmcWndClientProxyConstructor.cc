/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN21CSPHTmcWndClientProxyC1Eii=0x09072118 _ZTV21CSPHTmcWndClientProxy=0x0998c480 _ZN13CTmcEventListC1Ev=0x080dd394 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09071fe4");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CTmcEventList {
    CTmcEventList();

    int m_0[53];
};

class CSPHTmcWndClientProxy : public CHBClient {
public:
    CSPHTmcWndClientProxy(int a, int b);
    virtual ~CSPHTmcWndClientProxy();

private:
    int m_requests[5];
    CTmcEventList m_120;
};

CSPHTmcWndClientProxy::CSPHTmcWndClientProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), 0, m_requests)
{
}

CSPHTmcWndClientProxy *createCSPHTmcWndClientProxy(int a, int b) __asm__("FUN_09072174");

CSPHTmcWndClientProxy *createCSPHTmcWndClientProxy(int a, int b)
{
    return new CSPHTmcWndClientProxy(a, b);
}
