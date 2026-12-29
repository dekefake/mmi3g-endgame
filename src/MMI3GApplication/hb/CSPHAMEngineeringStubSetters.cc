/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHAMEngineeringStub.h"

void CSPHAMEngineeringStub::setAttribute8(const int &value)
{
    if (m_states[8] != 2 || m_attributes.m_32 != value) {
        m_attributes.m_32 = value;
        sendAttribute(0xc0000008);
    }
}

void CSPHAMEngineeringStub::setAttribute4(int value)
{
    if (m_states[4] != 2 || m_attributes.m_16 != value) {
        m_attributes.m_16 = value;
        sendAttribute(0xc0000004);
    }
}

void CSPHAMEngineeringStub::setAttribute3(unsigned short value)
{
    if (m_states[3] != 2 || m_attributes.m_12 != value) {
        m_attributes.m_12 = value;
        sendAttribute(0xc0000003);
    }
}

void CSPHAMEngineeringStub::setAttribute2(int value)
{
    if (m_states[2] != 2 || m_attributes.m_8 != value) {
        m_attributes.m_8 = value;
        sendAttribute(0xc0000002);
    }
}

void CSPHAMEngineeringStub::setAttribute0(unsigned char value)
{
    if (m_states[0] != 2 || m_attributes.m_0 != value) {
        m_attributes.m_0 = value;
        sendAttribute(0xc0000000);
    }
}
