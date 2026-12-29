/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN30CSPPersistenceEngineeringProxyC1Eii=0x08706a64 _ZTV30CSPPersistenceEngineeringProxy=0x095d7554 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08706a0c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHBMemoryStream {
    CHBMemoryStream();

    int m_0[6];
};

class CSPPersistenceEngineeringProxy : public CHBClient {
public:
    CSPPersistenceEngineeringProxy(int a, int b);
    virtual ~CSPPersistenceEngineeringProxy();

private:
    int m_requests[3];
    CHBMemoryStream m_112;
};

CSPPersistenceEngineeringProxy::CSPPersistenceEngineeringProxy(int a, int b)
    : CHBClient(a, b, 2, attributeInfo(), 0, m_requests)
{
}

CSPPersistenceEngineeringProxy *createCSPPersistenceEngineeringProxy(int a, int b) __asm__("FUN_08706ac0");

CSPPersistenceEngineeringProxy *createCSPPersistenceEngineeringProxy(int a, int b)
{
    return new CSPPersistenceEngineeringProxy(a, b);
}
