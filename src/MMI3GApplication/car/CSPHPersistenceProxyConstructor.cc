/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN20CSPHPersistenceProxyC1EPKcRK10CHBChannel=0x08719bbc _ZTV20CSPHPersistenceProxy=0x095d8200 _ZN7CHBListIcEC1Ev=0x0835cd10 _ZN7CHBListIiEC1Ev=0x08099b5c _ZN13CHBStringListC1Ev=0x080642b0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_087199dc");

template <class T>
class CHBList {
public:
    CHBList();

private:
    int m_0[4];
};

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CSPHPersistenceProxy : public CHBProxyBase {
public:
    CSPHPersistenceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHPersistenceProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[15];
    CHBList<char> m_168;
    CHBString m_184;
    CHBList<int> m_188;
    CHBList<int> m_204;
    CHBStringList m_220;
    CHBString m_236;
};

CSPHPersistenceProxy::CSPHPersistenceProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 32, attributeInfo(), m_versions, m_requests)
{
}

CSPHPersistenceProxy *createCSPHPersistenceProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08719c5c");

CSPHPersistenceProxy *createCSPHPersistenceProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHPersistenceProxy(key, channel);
}
