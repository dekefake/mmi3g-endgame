/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN11CGDTCPProxyC1EPKcRK10CHBChannel=0x084513c8 _ZTV11CGDTCPProxy=0x0951bd54 _ZN14CDTCPJobStatusC1Ev=0x0844f81c _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08451370");

struct CDTCPJobStatus {
    CDTCPJobStatus();

    int m_0[2];
};

struct CHBMemoryStream {
    CHBMemoryStream();

    int m_0[8];
};

class CGDTCPProxy : public CHBProxyBase {
public:
    CGDTCPProxy(const char *key, const CHBChannel &channel);
    virtual ~CGDTCPProxy();

private:
    CDTCPJobStatus m_100;
    int m_versions[1];
    int m_requests[13];
    CHBMemoryStream m_164;
};

CGDTCPProxy::CGDTCPProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 14, attributeInfo(), m_versions, m_requests)
{
}

CGDTCPProxy *createCGDTCPProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08451438");

CGDTCPProxy *createCGDTCPProxy(const char *key, const CHBChannel &channel)
{
    return new CGDTCPProxy(key, channel);
}
