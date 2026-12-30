/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CHBMOSTDiagnosticsProxyC1EPKcRK10CHBChannel=0x08dec99c _ZTV23CHBMOSTDiagnosticsProxy=0x09859310 _ZN24CHBUnacknowledgedMessageC1Ev=0x08deb600 _ZN20CHBUnansweredMessageC1Ev=0x08deb6d6 _ZN20CHBMostErrorCountersC1Ev=0x08deb7c6 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08dec944");

struct CHBUnacknowledgedMessage {
    CHBUnacknowledgedMessage();

    int m_0[8];
};

struct CHBUnansweredMessage {
    CHBUnansweredMessage();

    int m_0[3];
};

struct CHBMostErrorCounters {
    CHBMostErrorCounters();

    int m_0[6];
};

class CHBMOSTDiagnosticsProxy : public CHBProxyBase {
public:
    CHBMOSTDiagnosticsProxy(const char *key, const CHBChannel &channel);
    virtual ~CHBMOSTDiagnosticsProxy();

private:
    int m_100[5];
    CHBUnacknowledgedMessage m_120;
    CHBUnansweredMessage m_152;
    int m_versions[10];
    int m_requests[1];
    CHBMostErrorCounters m_208;
};

CHBMOSTDiagnosticsProxy::CHBMOSTDiagnosticsProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 16, attributeInfo(), m_versions, m_requests)
{
}

CHBMOSTDiagnosticsProxy *createCHBMOSTDiagnosticsProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08deca24");

CHBMOSTDiagnosticsProxy *createCHBMOSTDiagnosticsProxy(const char *key, const CHBChannel &channel)
{
    return new CHBMOSTDiagnosticsProxy(key, channel);
}
