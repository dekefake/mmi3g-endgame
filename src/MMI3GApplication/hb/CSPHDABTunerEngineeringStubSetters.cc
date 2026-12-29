/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */

#include "CSPHDABTunerEngineeringStub.h"

void CSPHDABTunerEngineeringStub::setAttribute16(int value)
{
    if (m_states[5] != 2 || m_attributes.m_32 != value) {
        m_attributes.m_32 = value;
        sendAttribute(0xc0000010);
    }
}

void CSPHDABTunerEngineeringStub::setAttribute12(const int &value)
{
    if (m_states[0] != 2 || m_attributes.m_0 != value) {
        m_attributes.m_0 = value;
        sendAttribute(0xc000000c);
    }
}
