/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN21CSPHIconrendererProxyC1Eii=0x0905efbc _ZTV21CSPHIconrendererProxy=0x0998b1e8 _ZN12Attribute112C1Ev=0x0905e100 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0905ef64");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute112 {
    Attribute112();

    int m_0[5];
};

class CSPHIconrendererProxy : public CHBClient {
public:
    CSPHIconrendererProxy(int a, int b);
    virtual ~CSPHIconrendererProxy();

private:
    int m_requests[3];
    Attribute112 m_112;
};

CSPHIconrendererProxy::CSPHIconrendererProxy(int a, int b)
    : CHBClient(a, b, 6, attributeInfo(), 0, m_requests)
{
}

CSPHIconrendererProxy *createCSPHIconrendererProxy(int a, int b) __asm__("FUN_0905f018");

CSPHIconrendererProxy *createCSPHIconrendererProxy(int a, int b)
{
    return new CSPHIconrendererProxy(a, b);
}
