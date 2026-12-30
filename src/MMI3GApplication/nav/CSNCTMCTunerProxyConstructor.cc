/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CSNCTMCTunerProxyC1EPKcRK10CHBChannel=0x08e4a8dc _ZTV17CSNCTMCTunerProxy=0x0986c754 _ZN12Attribute104C1Ev=0x081b2770 _ZN12Attribute144C1Ev=0x081b2894 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBMemoryStream.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08e4a768");

struct Attribute104 {
    Attribute104();

    int m_0[10];
};

struct Attribute144 {
    Attribute144();

    int m_0[15];
};

class CSNCTMCTunerProxy : public CHBProxyBase {
public:
    CSNCTMCTunerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCTMCTunerProxy();

private:
    int m_100[1];
    Attribute104 m_104;
    Attribute144 m_144;
    CHBMemoryStream m_204;
    int m_pad[2];
    int m_versions[6];
};

CSNCTMCTunerProxy::CSNCTMCTunerProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 11, attributeInfo(), m_versions, 0)
{
}

CSNCTMCTunerProxy *createCSNCTMCTunerProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08e4a960");

CSNCTMCTunerProxy *createCSNCTMCTunerProxy(const char *key, const CHBChannel &channel)
{
    return new CSNCTMCTunerProxy(key, channel);
}
