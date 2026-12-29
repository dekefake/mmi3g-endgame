/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN19CSPProfMgrBTHSProxyC1Eii=0x091d199c _ZTV19CSPProfMgrBTHSProxy=0x099dbd9c _ZN16CProfileSizeListC1Ev=0x08892998 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091d1868");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CProfileSizeList {
    CProfileSizeList();

    int m_0[5];
};

class CSPProfMgrBTHSProxy : public CHBClient {
public:
    CSPProfMgrBTHSProxy(int a, int b);
    virtual ~CSPProfMgrBTHSProxy();

private:
    int m_requests[3];
    CProfileSizeList m_112;
};

CSPProfMgrBTHSProxy::CSPProfMgrBTHSProxy(int a, int b)
    : CHBClient(a, b, 2, attributeInfo(), 0, m_requests)
{
}

CSPProfMgrBTHSProxy *createCSPProfMgrBTHSProxy(int a, int b) __asm__("FUN_091d19f8");

CSPProfMgrBTHSProxy *createCSPProfMgrBTHSProxy(int a, int b)
{
    return new CSPProfMgrBTHSProxy(a, b);
}
