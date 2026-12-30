/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN27CHBNetBlockInformationProxyC1EPKcRK10CHBChannel=0x08dea398 _ZTV27CHBNetBlockInformationProxy=0x098590d4 _ZN28CHBNetBlockDeviceInfoRequestC1Ev=0x08de90bc _ZN12CHBMprcEventC1Ev=0x08de9112 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBMemoryStream.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08dea340");

struct CHBNetBlockDeviceInfoRequest {
    CHBNetBlockDeviceInfoRequest();

    int m_0;
};

struct CHBMprcEvent {
    CHBMprcEvent();

    int m_0[3];
};

class CHBNetBlockInformationProxy : public CHBProxyBase {
public:
    CHBNetBlockInformationProxy(const char *key, const CHBChannel &channel);
    virtual ~CHBNetBlockInformationProxy();

private:
    int m_100[2];
    CHBNetBlockDeviceInfoRequest m_108;
    CHBMprcEvent m_112;
    int m_versions[5];
    int m_requests[8];
    CHBMemoryStream m_176;
};

CHBNetBlockInformationProxy::CHBNetBlockInformationProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 9, attributeInfo(), m_versions, m_requests)
{
}

CHBNetBlockInformationProxy *createCHBNetBlockInformationProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08dea418");

CHBNetBlockInformationProxy *createCHBNetBlockInformationProxy(const char *key, const CHBChannel &channel)
{
    return new CHBNetBlockInformationProxy(key, channel);
}
