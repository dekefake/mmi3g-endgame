/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN26CSGTelephonyDeviceSMSProxyC1EPKcRK10CHBChannel=0x08fe0268 _ZTV26CSGTelephonyDeviceSMSProxy=0x0997033c _ZN12CStorageListC1Ev=0x084a2b38 _ZN7CHBListIiEC1Ev=0x08099b5c _ZN12CDeviceIndexC1Ev=0x084a2d7c _ZN24CGcfResultStateLs45Data2C1Ev=0x084a2dbc _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08fe0058");

template <class T>
class CHBList {
public:
    CHBList();

private:
    int m_0[4];
};

struct CStorageList {
    CStorageList();

    int m_0[4];
};

struct CDeviceIndex {
    CDeviceIndex();

    int m_0[4];
};

struct CGcfResultStateLs45Data2 {
    CGcfResultStateLs45Data2();

    int m_0[12];
};

class CSGTelephonyDeviceSMSProxy : public CHBProxyBase {
public:
    CSGTelephonyDeviceSMSProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTelephonyDeviceSMSProxy();

private:
    int m_100[5];
    int m_versions[5];
    int m_requests[19];
    CStorageList m_216;
    CHBList<int> m_232;
    CHBList<int> m_248;
    CDeviceIndex m_264;
    CHBList<int> m_280;
    CHBList<int> m_296;
    CGcfResultStateLs45Data2 m_312;
    CHBString m_360;
    int m_364[1];
};

CSGTelephonyDeviceSMSProxy::CSGTelephonyDeviceSMSProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 32, attributeInfo(), m_versions, m_requests)
{
}

CSGTelephonyDeviceSMSProxy *createCSGTelephonyDeviceSMSProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08fe032c");

CSGTelephonyDeviceSMSProxy *createCSGTelephonyDeviceSMSProxy(const char *key, const CHBChannel &channel)
{
    return new CSGTelephonyDeviceSMSProxy(key, channel);
}
