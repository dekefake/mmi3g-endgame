/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN22CSPHVCardExchangeProxyC1EPKcRK10CHBChannel=0x091c4c54 _ZTV22CSPHVCardExchangeProxy=0x099dac98 _ZN23CAddressbookListEntriesC1Ev=0x0887ae9c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091c4ad4");

struct CAddressbookListEntries {
    CAddressbookListEntries();

    int m_0[14];
};

class CSPHVCardExchangeProxy : public CHBProxyBase {
public:
    CSPHVCardExchangeProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHVCardExchangeProxy();

private:
    int m_100[8];
    int m_versions[8];
    int m_requests[11];
    CAddressbookListEntries m_208;
    CHBString m_264;
    CHBString m_268;
    int m_272[4];
};

CSPHVCardExchangeProxy::CSPHVCardExchangeProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 24, attributeInfo(), m_versions, m_requests)
{
}

CSPHVCardExchangeProxy *createCSPHVCardExchangeProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091c4ccc");

CSPHVCardExchangeProxy *createCSPHVCardExchangeProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHVCardExchangeProxy(key, channel);
}
