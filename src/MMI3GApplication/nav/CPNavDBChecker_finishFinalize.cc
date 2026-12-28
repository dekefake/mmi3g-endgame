/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-optimize-sibling-calls -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CPNavDBChecker.h"

extern const CHBTraceInfo traceChecker __asm__("d_09ce0ab0");
extern const char sPreviousPackageFound[] __asm__("s_0956a610");
extern const char sPreviousPackageNotFound[] __asm__("s_0956a67c");
extern const char sPackage[] __asm__("s_0956a6dc");
extern const char sActivateFirstPackage[] __asm__("s_0956a700");
extern const char sPackageNotFound[] __asm__("s_0956a760");

static inline CPNavPacketDescriptor &packetAt(CPacketList &packets, int index) { return packets.at(index); }

int CPNavDBChecker::finishFinalize(int isFinalized)
{
    CHBTrace trace(&traceChecker);
    if (!isFinalized) {
        for (int i = 0; i < m_packets.count(); i++)
            m_packets.at(i).m_state.m_errors.m_bits |= 1 << CDBErrorBits::eSisRequestFailed;
        return 8;
    }
    m_packets = m_checkedPackets;
    int index = getIndexByName(m_packets, m_progress.m_selection);
    while (index != -1) {
        if (m_packets.at(index).m_set.m_index == 1)
            break;
        int isFound = 0;
        for (int i = 0; i < m_packets.count(); i++) {
            if (m_packets.at(index).m_name == m_packets.at(i).m_set.m_nextPackage
                && m_packets.at(index).m_set.m_index == m_packets.at(i).m_set.m_index + 1) {
                if (trace.isEnabled(64))
                    trace.debug(sPreviousPackageFound, i, packetAt(m_packets, i).m_set.m_index,
                                m_packets.at(i).m_set.count(), m_packets.at(i).m_name.c_str());
                index = i;
                isFound = 1;
                break;
            }
        }
        if (!isFound) {
            if (trace.isEnabled(64))
                trace.debug(sPreviousPackageNotFound, m_packets.at(index).m_set.index() - 1,
                            packetAt(m_packets, index).m_set.m_count, m_packets.at(index).m_name.c_str());
            index = -1;
        }
    }
    if (index != -1) {
        m_packetIndex = index;
        if (trace.isEnabled(64))
            trace.debug(sPackage, m_packets.at(m_packetIndex).m_name.c_str());
        if (trace.isEnabled(64))
            trace.debug(sActivateFirstPackage, m_packetIndex, m_packets.at(m_packetIndex).m_name.c_str());
        activatePacket(m_packets.at(m_packetIndex), m_packets.at(m_packetIndex).m_version,
                       m_packets.at(m_packetIndex).m_device);
        return 6;
    }
    if (trace.isEnabled(64))
        trace.debug(sPackageNotFound);
    return 8;
}
