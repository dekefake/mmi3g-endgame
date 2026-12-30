/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN28CSPHCarDriverAssistanceProxyC1EPKcRK10CHBChannel=0x09152a74 _ZTV28CSPHCarDriverAssistanceProxy=0x099d411c _ZN12Attribute100C1Ev=0x091542d8 _ZN12Attribute136C1Ev=0x09154254 _ZN12Attribute168C1Ev=0x0915437c _ZN12Attribute196C1Ev=0x09154400 _ZN12Attribute220C1Ev=0x09154464 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09152a24");

struct Attribute100 {
    Attribute100();

    int m_0[9];
};

struct Attribute136 {
    Attribute136();

    int m_0[8];
};

struct Attribute168 {
    Attribute168();

    int m_0[7];
};

struct Attribute196 {
    Attribute196();

    int m_0[6];
};

struct Attribute220 {
    Attribute220();

    int m_0[2];
};

class CSPHCarDriverAssistanceProxy : public CHBProxyBase {
public:
    CSPHCarDriverAssistanceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCarDriverAssistanceProxy();

private:
    Attribute100 m_100;
    Attribute136 m_136;
    Attribute168 m_168;
    Attribute196 m_196;
    Attribute220 m_220;
    int m_versions[20];
};

CSPHCarDriverAssistanceProxy::CSPHCarDriverAssistanceProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 35, attributeInfo(), m_versions, 0)
{
}

CSPHCarDriverAssistanceProxy *createCSPHCarDriverAssistanceProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09152b1c");

CSPHCarDriverAssistanceProxy *createCSPHCarDriverAssistanceProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHCarDriverAssistanceProxy(key, channel);
}
