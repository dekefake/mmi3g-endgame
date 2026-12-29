/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN26CSPProfMgrEngineeringProxyC1Eii=0x091d2da4 _ZTV26CSPProfMgrEngineeringProxy=0x099dbf80 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091d2d58");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPProfMgrEngineeringProxy : public CHBClient {
public:
    CSPProfMgrEngineeringProxy(int a, int b);
    virtual ~CSPProfMgrEngineeringProxy();

private:
    int m_100[1];
    int m_versions[1];
};

CSPProfMgrEngineeringProxy::CSPProfMgrEngineeringProxy(int a, int b)
    : CHBClient(a, b, 2, attributeInfo(), m_versions, 0)
{
}

CSPProfMgrEngineeringProxy *createCSPProfMgrEngineeringProxy(int a, int b) __asm__("FUN_091d2df4");

CSPProfMgrEngineeringProxy *createCSPProfMgrEngineeringProxy(int a, int b)
{
    return new CSPProfMgrEngineeringProxy(a, b);
}
