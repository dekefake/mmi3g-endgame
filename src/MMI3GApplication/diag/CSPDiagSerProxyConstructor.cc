/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN15CSPDiagSerProxyC1Eii=0x085f37e0 _ZTV15CSPDiagSerProxy=0x0959a2f8 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_085f3788");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPDiagSerProxy : public CHBClient {
public:
    CSPDiagSerProxy(int a, int b);
    virtual ~CSPDiagSerProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[4];
};

CSPDiagSerProxy::CSPDiagSerProxy(int a, int b)
    : CHBClient(a, b, 8, attributeInfo(), m_versions, m_requests)
{
}

CSPDiagSerProxy *createCSPDiagSerProxy(int a, int b) __asm__("FUN_085f3830");

CSPDiagSerProxy *createCSPDiagSerProxy(int a, int b)
{
    return new CSPDiagSerProxy(a, b);
}
