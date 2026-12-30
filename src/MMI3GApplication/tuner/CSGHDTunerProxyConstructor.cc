/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN15CSGHDTunerProxyC1EPKcRK10CHBChannel=0x08fadb24 _ZTV15CSGHDTunerProxy=0x09951990 _ZN16CTunerRadioTextsC1Ev=0x08f6c718 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08fadad4");

struct CTunerRadioTexts {
    CTunerRadioTexts();

    int m_0[7];
};

class CSGHDTunerProxy : public CHBProxyBase {
public:
    CSGHDTunerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGHDTunerProxy();

private:
    int m_100[1];
    CTunerRadioTexts m_104;
    int m_versions[2];
};

CSGHDTunerProxy::CSGHDTunerProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), m_versions, 0)
{
}

CSGHDTunerProxy *createCSGHDTunerProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08fadb84");

CSGHDTunerProxy *createCSGHDTunerProxy(const char *key, const CHBChannel &channel)
{
    return new CSGHDTunerProxy(key, channel);
}
