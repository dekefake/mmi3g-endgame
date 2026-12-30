/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN24CSNCNavSpeechOutputProxyC1EPKcRK10CHBChannel=0x081ce800 _ZTV24CSNCNavSpeechOutputProxy=0x0940e934 _ZN19CNavSpeechLanguagesC1Ei=0x08e3b8ac _ZN27CSNCNavSpeechOutputStubDataC1Ev=0x081da55c _ZN16CNavLanguageCodeC1Ev=0x08e3bfb4 _ZN12CProxyHandleC1Ev=0x08defd08 _ZN25CGNavDevAvailableSpeakersC1Ei=0x08e3274c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_081ce7a4");

struct CNavSpeechLanguages {
    CNavSpeechLanguages(int size);

    int m_0[13];
};

struct CSNCNavSpeechOutputStubData {
    CSNCNavSpeechOutputStubData();

    int m_0[3];
};

struct CNavLanguageCode {
    CNavLanguageCode();

    int m_0[3];
};

struct CProxyHandle {
    CProxyHandle();

    int m_0[3];
};

struct CGNavDevAvailableSpeakers {
    CGNavDevAvailableSpeakers(int size);

    int m_0[20];
};

class CSNCNavSpeechOutputProxy : public CHBProxyBase {
public:
    CSNCNavSpeechOutputProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCNavSpeechOutputProxy();

private:
    CNavSpeechLanguages m_100;
    CSNCNavSpeechOutputStubData m_152;
    int m_versions[3];
    int m_requests[9];
    CNavLanguageCode m_212;
    CProxyHandle m_224;
    CGNavDevAvailableSpeakers m_236;
};

CSNCNavSpeechOutputProxy::CSNCNavSpeechOutputProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 16, attributeInfo(), m_versions, m_requests), m_100(16), m_236(16)
{
}

CSNCNavSpeechOutputProxy *createCSNCNavSpeechOutputProxy(const char *key, const CHBChannel &channel) __asm__("FUN_081ce8ac");

CSNCNavSpeechOutputProxy *createCSNCNavSpeechOutputProxy(const char *key, const CHBChannel &channel)
{
    return new CSNCNavSpeechOutputProxy(key, channel);
}
