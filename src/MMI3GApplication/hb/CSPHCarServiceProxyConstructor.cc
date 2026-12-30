/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CSPHCarServiceProxyC1EPKcRK10CHBChannel=0x091625d0 _ZTV19CSPHCarServiceProxy=0x099d4bb4 _ZN11CHBByteListC1Ev=0x08085636 _ZN12Attribute124C1Ev=0x0915fb94 _ZN12SClampSignalC1Ev=0x0915fcdc _ZN19CCarServiceBaseDataC1Ev=0x0915fd74 _ZN20CCarServiceBaseData2C1Ev=0x0915fde6 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09162424");

struct CHBByteList {
    CHBByteList();

    int m_0[4];
};

struct Attribute124 {
    Attribute124();

    int m_0[16];
};

struct SClampSignal {
    SClampSignal();

    int m_0[4];
};

struct CCarServiceBaseData {
    CCarServiceBaseData();

    int m_0[5];
};

struct CCarServiceBaseData2 {
    CCarServiceBaseData2();

    int m_0[16];
};

class CSPHCarServiceProxy : public CHBProxyBase {
public:
    CSPHCarServiceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCarServiceProxy();

private:
    int m_100[2];
    CHBByteList m_108;
    Attribute124 m_124;
    SClampSignal m_188;
    CCarServiceBaseData m_204;
    CCarServiceBaseData2 m_224;
    int m_versions[25];
};

CSPHCarServiceProxy::CSPHCarServiceProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 26, attributeInfo(), m_versions, 0)
{
}

CSPHCarServiceProxy *createCSPHCarServiceProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09162670");

CSPHCarServiceProxy *createCSPHCarServiceProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHCarServiceProxy(key, channel);
}
