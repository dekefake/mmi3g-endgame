/* cflags: -gcc=3.4 -Os -fno-defer-pop -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CVideoEventInfoC1Ev=0x084297b0 */
#include "CVideoChannel.h"

extern const CHBTraceInfo traceVideoControl __asm__("d_09cdbf90");
extern const char msgConvertStatus[] __asm__("s_09514eb8");
extern const char msgUnknownState[] __asm__("s_09514f04");
extern const char msgConvertedInfo[] __asm__("s_09514f58");

const char *eventStateName(const int &state) __asm__("FUN_08429758");

struct SVWDStatus {
    int m_0;
    unsigned m_status;
};

class CVideoEventInfo {
public:
    CVideoEventInfo();
    CVideoEventInfo(const CVideoEventInfo &other);

    int m_state;
    unsigned char m_source;
    unsigned char m_sink;
};

class CVideoControlInterfaceExt : public CVideoControlInterface {
public:
    CVideoEventInfo convertVWDStatusToEventInfo(const SVWDStatus &status) __asm__("FUN_0843146c");
};

CVideoEventInfo CVideoControlInterfaceExt::convertVWDStatusToEventInfo(const SVWDStatus &status)
{
    CHBTrace trace(&traceVideoControl);
    trace.info(msgConvertStatus, status.m_status);
    CVideoEventInfo info;
    unsigned value = status.m_status;
    {
        register unsigned sink __asm__("r3") = 15;
        sink &= value;
        info.m_sink = sink;
    }
    value >>= 8;
    {
        register unsigned source __asm__("r3") = 15;
        source &= value;
        info.m_source = source;
    }
    value >>= 8;
    value &= 0xf;
    switch (value) {
    case 0:
        info.m_state = 0;
        break;
    case 1:
        info.m_state = 1;
        break;
    case 2:
        info.m_state = 2;
        break;
    case 3:
        info.m_state = 3;
        break;
    case 4:
        info.m_state = 4;
        break;
    case 5:
        info.m_state = 4;
        break;
    default:
        trace.error(msgUnknownState, value);
        break;
    }
    trace.info(msgConvertedInfo, eventStateName(info.m_state), info.m_source, info.m_sink);
    return info;
}
