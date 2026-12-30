/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN12CSPHTTSProxyC1EPKcRK10CHBChannel=0x087380c8 _ZTV12CSPHTTSProxy=0x095d9e94 _ZN12Attribute100C1Ev=0x08739454 _ZN13CHBStringListC1Ev=0x080642b0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08737f30");

struct Attribute100 {
    Attribute100();

    int m_0[2];
};

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CSPHTTSProxy : public CHBProxyBase {
public:
    CSPHTTSProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTTSProxy();

private:
    Attribute100 m_100;
    CHBString m_108;
    CHBString m_112;
    int m_116[3];
    CHBStringList m_128;
    CHBStringList m_144;
    int m_160[6];
    int m_versions[14];
    int m_requests[4];
};

CSPHTTSProxy::CSPHTTSProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 28, attributeInfo(), m_versions, m_requests)
{
}

CSPHTTSProxy *createCSPHTTSProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08738154");

CSPHTTSProxy *createCSPHTTSProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHTTSProxy(key, channel);
}
