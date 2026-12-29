/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN21CSPHSwdlProgressProxyC1Eii=0x08726d44 _ZTV21CSPHSwdlProgressProxy=0x095d90e4 _ZN12CSessionTimeC1Ev=0x087253a0 _ZN20CSwdlModuleStateListC1Ev=0x0861cb5c _ZN13CHBStringListC1Ev=0x080642b0 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08726b5c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CSessionTime {
    CSessionTime();

    int m_0[2];
};

struct CSwdlModuleStateList {
    CSwdlModuleStateList();

    int m_0[6];
};

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CSPHSwdlProgressProxy : public CHBClient {
public:
    CSPHSwdlProgressProxy(int a, int b);
    virtual ~CSPHSwdlProgressProxy();

private:
    CSessionTime m_100;
    CSwdlModuleStateList m_108;
    CHBStringList m_132;
    int m_148[1];
    CHBStringList m_152;
    int m_versions[6];
    int m_requests[16];
    CHBString m_256;
    int m_260[2];
    CHBString m_268;
    int m_272[1];
    CHBString m_276;
    int m_280[3];
    CHBString m_292;
};

CSPHSwdlProgressProxy::CSPHSwdlProgressProxy(int a, int b)
    : CHBClient(a, b, 12, attributeInfo(), m_versions, m_requests)
{
}

CSPHSwdlProgressProxy *createCSPHSwdlProgressProxy(int a, int b) __asm__("FUN_08726de4");

CSPHSwdlProgressProxy *createCSPHSwdlProgressProxy(int a, int b)
{
    return new CSPHSwdlProgressProxy(a, b);
}
