/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN21CSPHSwdlProgressProxyC1EPKcRK10CHBChannel=0x08726d44 _ZTV21CSPHSwdlProgressProxy=0x095d90e4 _ZN12CSessionTimeC1Ev=0x087253a0 _ZN20CSwdlModuleStateListC1Ev=0x0861cb5c _ZN13CHBStringListC1Ev=0x080642b0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08726b5c");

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

class CSPHSwdlProgressProxy : public CHBProxyBase {
public:
    CSPHSwdlProgressProxy(const char *key, const CHBChannel &channel);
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

CSPHSwdlProgressProxy::CSPHSwdlProgressProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 12, attributeInfo(), m_versions, m_requests)
{
}

CSPHSwdlProgressProxy *createCSPHSwdlProgressProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08726de4");

CSPHSwdlProgressProxy *createCSPHSwdlProgressProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHSwdlProgressProxy(key, channel);
}
