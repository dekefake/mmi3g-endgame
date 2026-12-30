/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN13CSNCSDTPProxyC1EPKcRK10CHBChannel=0x08e4be70 _ZTV13CSNCSDTPProxy=0x0986c890 _ZN12Attribute104C1Ev=0x08e4af70 _ZN9CSdtpDataC1Ev=0x08e4afb0 _ZN11CHBByteListC1Ev=0x08085636 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08e4bd00");

struct Attribute104 {
    Attribute104();

    int m_0[2];
};

struct CSdtpData {
    CSdtpData();

    int m_0[7];
};

struct CHBByteList {
    CHBByteList();

    int m_0[5];
};

class CSNCSDTPProxy : public CHBProxyBase {
public:
    CSNCSDTPProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCSDTPProxy();

private:
    int m_100[1];
    Attribute104 m_104;
    CSdtpData m_112;
    int m_versions[3];
    int m_requests[5];
    CHBByteList m_172;
};

CSNCSDTPProxy::CSNCSDTPProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 13, attributeInfo(), m_versions, m_requests)
{
}

CSNCSDTPProxy *createCSNCSDTPProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08e4bef0");

CSNCSDTPProxy *createCSNCSDTPProxy(const char *key, const CHBChannel &channel)
{
    return new CSNCSDTPProxy(key, channel);
}
