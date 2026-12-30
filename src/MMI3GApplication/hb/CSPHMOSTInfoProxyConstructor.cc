/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CSPHMOSTInfoProxyC1EPKcRK10CHBChannel=0x0919533c _ZTV17CSPHMOSTInfoProxy=0x099d7e98 _ZN11SDeviceInfoC1Ev=0x09194564 _ZN11CHBByteListC1Ev=0x08085636 _ZN7CHBListItEC1Ev=0x0806244c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091951c0");

template <class T>
class CHBList {
public:
    CHBList();

private:
    int m_0[5];
};

struct SDeviceInfo {
    SDeviceInfo();

    int m_0;
};

struct CHBByteList {
    CHBByteList();

    int m_0[4];
};

class CSPHMOSTInfoProxy : public CHBProxyBase {
public:
    CSPHMOSTInfoProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMOSTInfoProxy();

private:
    int m_100[2];
    SDeviceInfo m_108;
    int m_versions[3];
    int m_requests[10];
    CHBByteList m_164;
    CHBList<unsigned short> m_180;
};

CSPHMOSTInfoProxy::CSPHMOSTInfoProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 9, attributeInfo(), m_versions, m_requests)
{
}

CSPHMOSTInfoProxy *createCSPHMOSTInfoProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091953bc");

CSPHMOSTInfoProxy *createCSPHMOSTInfoProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHMOSTInfoProxy(key, channel);
}
