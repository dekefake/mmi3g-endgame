/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPProfMgrAdbStub.h"

void CSPProfMgrAdbStub::setAttribute3(int value)
{
    if (m_states[3] != 2 || m_attributes.m_12 != value) {
        m_attributes.m_12 = value;
        sendAttribute(0xc0000003);
    }
}

void CSPProfMgrAdbStub::setAttribute1(int value)
{
    if (m_states[1] != 2 || m_attributes.m_4 != value) {
        m_attributes.m_4 = value;
        sendAttribute(0xc0000001);
    }
}

void CSPProfMgrAdbStub::setAttribute0(int value)
{
    if (m_states[0] != 2 || m_attributes.m_0 != value) {
        m_attributes.m_0 = value;
        sendAttribute(0xc0000000);
    }
}
