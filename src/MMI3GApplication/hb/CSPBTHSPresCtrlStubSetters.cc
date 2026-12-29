/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPBTHSPresCtrlStub.h"

void CSPBTHSPresCtrlStub::setAttribute3(int value)
{
    if (m_states[3] != 2 || m_attributes.m_12 != value) {
        m_attributes.m_12 = value;
        sendAttribute(0xc0000003);
    }
}

void CSPBTHSPresCtrlStub::setAttribute0(unsigned char value)
{
    if (m_states[0] != 2 || m_attributes.m_0 != value) {
        m_attributes.m_0 = value;
        sendAttribute(0xc0000000);
    }
}
