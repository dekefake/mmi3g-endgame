/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CSPHTmcEngineeringProxyC1Eii=0x0906d850 _ZTV23CSPHTmcEngineeringProxy=0x0998bea0 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0906d7f8");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHTmcEngineeringProxy : public CHBClient {
public:
    CSPHTmcEngineeringProxy(int a, int b);
    virtual ~CSPHTmcEngineeringProxy();

private:
    int m_requests[4];
};

CSPHTmcEngineeringProxy::CSPHTmcEngineeringProxy(int a, int b)
    : CHBClient(a, b, 5, attributeInfo(), 0, m_requests)
{
}

CSPHTmcEngineeringProxy *createCSPHTmcEngineeringProxy(int a, int b) __asm__("FUN_0906d8a0");

CSPHTmcEngineeringProxy *createCSPHTmcEngineeringProxy(int a, int b)
{
    return new CSPHTmcEngineeringProxy(a, b);
}
