/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN31CSPHDataDisplayEngineeringProxyC1Eii=0x09173ee8 _ZTV31CSPHDataDisplayEngineeringProxy=0x099d59ec */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09173e98");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHDataDisplayEngineeringProxy : public CHBClient {
public:
    CSPHDataDisplayEngineeringProxy(int a, int b);
    virtual ~CSPHDataDisplayEngineeringProxy();
};

CSPHDataDisplayEngineeringProxy::CSPHDataDisplayEngineeringProxy(int a, int b)
    : CHBClient(a, b, 3, attributeInfo(), 0, 0)
{
}

CSPHDataDisplayEngineeringProxy *createCSPHDataDisplayEngineeringProxy(int a, int b) __asm__("FUN_09173f34");

CSPHDataDisplayEngineeringProxy *createCSPHDataDisplayEngineeringProxy(int a, int b)
{
    return new CSPHDataDisplayEngineeringProxy(a, b);
}
