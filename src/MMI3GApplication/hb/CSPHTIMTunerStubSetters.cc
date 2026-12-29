/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */

#include "CSPHTIMTunerStub.h"

void CSPHTIMTunerStub::setTIMAvailable(const int &value)
{
    if (m_states[4] != 2 || m_attributes.m_tIMAvailable != value) {
        m_attributes.m_tIMAvailable = value;
        sendAttribute(0xc0000004);
    }
}
