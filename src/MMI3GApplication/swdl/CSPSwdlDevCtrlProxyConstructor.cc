/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CSPSwdlDevCtrlProxyC1EPKcRK10CHBChannel=0x086c3604 _ZTV19CSPSwdlDevCtrlProxy=0x095c6cec _ZN13CHBStringListC1Ev=0x080642b0 _ZN11CHBByteListC1Ev=0x08085636 _ZN10CHBIntListC1Ev=0x08073e7c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_086c33cc");

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

struct CHBByteList {
    CHBByteList();

    int m_0[7];
};

struct CHBIntList {
    CHBIntList();

    int m_0[4];
};

class CSPSwdlDevCtrlProxy : public CHBProxyBase {
public:
    CSPSwdlDevCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPSwdlDevCtrlProxy();

private:
    int m_100[4];
    CHBStringList m_116;
    CHBStringList m_132;
    int m_148[5];
    int m_versions[11];
    int m_requests[17];
    CHBStringList m_280;
    CHBStringList m_296;
    CHBByteList m_312;
    CHBIntList m_340;
    CHBStringList m_356;
    int m_372[2];
    CHBString m_380;
    int m_384[1];
    CHBString m_388;
    int m_392[2];
    CHBIntList m_400;
    CHBIntList m_416;
};

CSPSwdlDevCtrlProxy::CSPSwdlDevCtrlProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 45, attributeInfo(), m_versions, m_requests)
{
}

CSPSwdlDevCtrlProxy *createCSPSwdlDevCtrlProxy(const char *key, const CHBChannel &channel) __asm__("FUN_086c36d4");

CSPSwdlDevCtrlProxy *createCSPSwdlDevCtrlProxy(const char *key, const CHBChannel &channel)
{
    return new CSPSwdlDevCtrlProxy(key, channel);
}
