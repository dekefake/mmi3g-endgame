/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN25CSPHCarParkingSystemProxyC1EPKcRK10CHBChannel=0x0915e69c _ZTV25CSPHCarParkingSystemProxy=0x099d4880 _ZN12Attribute100C1Ev=0x0915c828 _ZN12Attribute152C1Ev=0x0915c8f4 _ZN12Attribute168C1Ev=0x0915c978 _ZN12Attribute196C1Ev=0x0915c9fc _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0915e640");

struct Attribute100 {
    Attribute100();

    int m_0[13];
};

struct Attribute152 {
    Attribute152();

    int m_0[4];
};

struct Attribute168 {
    Attribute168();

    int m_0[7];
};

struct Attribute196 {
    Attribute196();

    int m_0[6];
};

class CSPHCarParkingSystemProxy : public CHBProxyBase {
public:
    CSPHCarParkingSystemProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCarParkingSystemProxy();

private:
    Attribute100 m_100;
    Attribute152 m_152;
    Attribute168 m_168;
    Attribute196 m_196;
    int m_versions[16];
    int m_requests[4];
};

CSPHCarParkingSystemProxy::CSPHCarParkingSystemProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 34, attributeInfo(), m_versions, m_requests)
{
}

CSPHCarParkingSystemProxy *createCSPHCarParkingSystemProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0915e734");

CSPHCarParkingSystemProxy *createCSPHCarParkingSystemProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHCarParkingSystemProxy(key, channel);
}
