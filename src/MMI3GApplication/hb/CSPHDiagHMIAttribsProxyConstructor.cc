/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CSPHDiagHMIAttribsProxyC1Eii=0x091756b8 _ZTV23CSPHDiagHMIAttribsProxy=0x099d5c04 _ZN12Attribute132C1Ev=0x09176930 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09175670");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute132 {
    Attribute132();

    int m_0[11];
};

class CSPHDiagHMIAttribsProxy : public CHBClient {
public:
    CSPHDiagHMIAttribsProxy(int a, int b);
    virtual ~CSPHDiagHMIAttribsProxy();

private:
    int m_100[8];
    Attribute132 m_132;
    int m_versions[13];
};

CSPHDiagHMIAttribsProxy::CSPHDiagHMIAttribsProxy(int a, int b)
    : CHBClient(a, b, 13, attributeInfo(), m_versions, 0)
{
}

CSPHDiagHMIAttribsProxy *createCSPHDiagHMIAttribsProxy(int a, int b) __asm__("FUN_0917571c");

CSPHDiagHMIAttribsProxy *createCSPHDiagHMIAttribsProxy(int a, int b)
{
    return new CSPHDiagHMIAttribsProxy(a, b);
}
