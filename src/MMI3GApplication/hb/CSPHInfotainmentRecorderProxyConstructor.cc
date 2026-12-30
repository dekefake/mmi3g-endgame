/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN29CSPHInfotainmentRecorderProxyC1EPKcRK10CHBChannel=0x0917e9cc _ZTV29CSPHInfotainmentRecorderProxy=0x099d67b8 _ZN9CDmsOrderC1Ev=0x0810f770 _ZN7CHBListItEC1Ev=0x0806244c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0917e888");

template <class T>
class CHBList {
public:
    CHBList();

private:
    int m_0[4];
};

struct CDmsOrder {
    CDmsOrder();

    int m_0[4];
};

class CSPHInfotainmentRecorderProxy : public CHBProxyBase {
public:
    CSPHInfotainmentRecorderProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHInfotainmentRecorderProxy();

private:
    CDmsOrder m_100;
    CHBList<unsigned short> m_116;
    int m_versions[2];
};

CSPHInfotainmentRecorderProxy::CSPHInfotainmentRecorderProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 19, attributeInfo(), m_versions, 0)
{
}

CSPHInfotainmentRecorderProxy *createCSPHInfotainmentRecorderProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0917ea38");

CSPHInfotainmentRecorderProxy *createCSPHInfotainmentRecorderProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHInfotainmentRecorderProxy(key, channel);
}
