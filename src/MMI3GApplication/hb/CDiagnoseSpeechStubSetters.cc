/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CDiagnoseSpeechStub.h"

void CDiagnoseSpeechStub::setAttribute10(unsigned short value)
{
    if (m_states[11] != 2 || m_attributes.m_78 != value) {
        m_attributes.m_78 = value;
        sendAttribute(0xc000000a);
    }
}

void CDiagnoseSpeechStub::setAttribute9(unsigned short value)
{
    if (m_states[10] != 2 || m_attributes.m_76 != value) {
        m_attributes.m_76 = value;
        sendAttribute(0xc0000009);
    }
}

void CDiagnoseSpeechStub::setAttribute8(const CHBBuffer &value)
{
    if (m_states[9] != 2 || !(m_attributes.m_60 == value)) {
        m_attributes.m_60 = value;
        sendAttribute(0xc0000008);
    }
}

void CDiagnoseSpeechStub::setAttribute6(const CHBBuffer &value)
{
    if (m_states[7] != 2 || !(m_attributes.m_40 == value)) {
        m_attributes.m_40 = value;
        sendAttribute(0xc0000006);
    }
}

void CDiagnoseSpeechStub::setAttribute2(int value)
{
    if (m_states[2] != 2 || m_attributes.m_8 != value) {
        m_attributes.m_8 = value;
        sendAttribute(0xc0000002);
    }
}
