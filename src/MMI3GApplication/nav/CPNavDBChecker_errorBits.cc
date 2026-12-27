/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-optimize-sibling-calls -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CPNavUpdateCtrl.h"

extern const CHBTraceInfo traceChecker __asm__("d_09ce0ab0");

enum { STATE_ACTIVATED = 1, STATE_INSTALLED = 3 };

static inline int isInstalled(int state)
{
    return state == STATE_INSTALLED || state == STATE_ACTIVATED;
}

CDBErrorBits CPNavDBChecker::errorBits()
{
    CHBTrace trace(&traceChecker);
    CDBErrorBits result;
    result.m_bits = 1 << CDBErrorBits::eMediumMissing;
    if (isInstalled(m_installationState)) {
        for (int i = 0; i < m_packets.count(); i++) {
            if (m_packets.at(i).m_path == m_installedDB.m_path && m_packets.at(i).m_name == m_installedDB.m_name) {
                result = m_packets.at(i).m_state.m_errors;
                break;
            }
        }
    } else {
        unsigned errors = 0;
        int isFound = 0;
        for (int i = 0; i < m_packets.count(); i++) {
            if (m_installedRegion == m_packets.at(i).m_region) {
                errors |= m_packets.at(i).m_state.m_errors.m_bits
                          & ~(1 << CDBErrorBits::eDowngrade | 1 << CDBErrorBits::eUpgrade);
                isFound = 1;
            }
        }
        if (isFound) {
            if (errors)
                result.m_bits = errors;
            else
                result.m_bits = 1 << CDBErrorBits::eRegionCheckFailed;
        }
    }
    return result;
}
