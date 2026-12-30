/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHMOSTInfoStub.h"

void CSPHMOSTInfoStub::setMostCommunicationState(const int &value)
{
    if (m_states[1] != 2 || m_attributes.m_mostCommunicationState != value) {
        m_attributes.m_mostCommunicationState = value;
        sendAttribute(0xc0000001);
    }
}

void CSPHMOSTInfoStub::setMostNodeCount(unsigned char value)
{
    if (m_states[0] != 2 || m_attributes.m_mostNodeCount != value) {
        m_attributes.m_mostNodeCount = value;
        sendAttribute(0xc0000000);
    }
}
