/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN20CSPHNavDiagInfoProxyC1Eii=0x09069560 _ZTV20CSPHNavDiagInfoProxy=0x0998b9f4 _ZN11CHBByteListC1Ev=0x08085636 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0906942c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHBByteList {
    CHBByteList();

    int m_0[5];
};

class CSPHNavDiagInfoProxy : public CHBClient {
public:
    CSPHNavDiagInfoProxy(int a, int b);
    virtual ~CSPHNavDiagInfoProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[4];
    CHBByteList m_124;
};

CSPHNavDiagInfoProxy::CSPHNavDiagInfoProxy(int a, int b)
    : CHBClient(a, b, 5, attributeInfo(), m_versions, m_requests)
{
}

CSPHNavDiagInfoProxy *createCSPHNavDiagInfoProxy(int a, int b) __asm__("FUN_090695bc");

CSPHNavDiagInfoProxy *createCSPHNavDiagInfoProxy(int a, int b)
{
    return new CSPHNavDiagInfoProxy(a, b);
}
