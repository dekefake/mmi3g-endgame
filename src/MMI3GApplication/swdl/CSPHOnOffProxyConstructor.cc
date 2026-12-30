/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN14CSPHOnOffProxyC1EPKcRK10CHBChannel=0x08768ba0 _ZTV14CSPHOnOffProxy=0x095e53bc _ZN7CUptimeC1Ev=0x0876cf9c _ZN7CHBListIcEC1Ev=0x0835cd10 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08768a2c");

template <class T>
class CHBList {
public:
    CHBList();

private:
    int m_0[4];
};

struct CUptime {
    CUptime();

    int m_0[4];
};

class CSPHOnOffProxy : public CHBProxyBase {
public:
    CSPHOnOffProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHOnOffProxy();

private:
    CUptime m_100;
    CUptime m_116;
    int m_132[1];
    CHBList<char> m_136;
    CHBList<char> m_152;
    int m_168[2];
    int m_versions[7];
};

CSPHOnOffProxy::CSPHOnOffProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 13, attributeInfo(), m_versions, 0)
{
}

CSPHOnOffProxy *createCSPHOnOffProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08768c20");

CSPHOnOffProxy *createCSPHOnOffProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHOnOffProxy(key, channel);
}
