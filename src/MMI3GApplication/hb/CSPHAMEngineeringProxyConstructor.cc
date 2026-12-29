/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN22CSPHAMEngineeringProxyC1Eii=0x091295fc _ZTV22CSPHAMEngineeringProxy=0x099d1f44 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091295ac");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHAMEngineeringProxy : public CHBClient {
public:
    CSPHAMEngineeringProxy(int a, int b);
    virtual ~CSPHAMEngineeringProxy();

private:
    int m_100[9];
    int m_versions[9];
};

CSPHAMEngineeringProxy::CSPHAMEngineeringProxy(int a, int b)
    : CHBClient(a, b, 14, attributeInfo(), m_versions, 0)
{
}

CSPHAMEngineeringProxy *createCSPHAMEngineeringProxy(int a, int b) __asm__("FUN_09129650");

CSPHAMEngineeringProxy *createCSPHAMEngineeringProxy(int a, int b)
{
    return new CSPHAMEngineeringProxy(a, b);
}
