/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN18CSPProfMgrAdbProxyC1Eii=0x091cfe58 _ZTV18CSPProfMgrAdbProxy=0x099dbb60 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091cfe00");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPProfMgrAdbProxy : public CHBClient {
public:
    CSPProfMgrAdbProxy(int a, int b);
    virtual ~CSPProfMgrAdbProxy();

private:
    int m_100[6];
    int m_versions[6];
    int m_requests[8];
};

CSPProfMgrAdbProxy::CSPProfMgrAdbProxy(int a, int b)
    : CHBClient(a, b, 16, attributeInfo(), m_versions, m_requests)
{
}

CSPProfMgrAdbProxy *createCSPProfMgrAdbProxy(int a, int b) __asm__("FUN_091cfeac");

CSPProfMgrAdbProxy *createCSPProfMgrAdbProxy(int a, int b)
{
    return new CSPProfMgrAdbProxy(a, b);
}
