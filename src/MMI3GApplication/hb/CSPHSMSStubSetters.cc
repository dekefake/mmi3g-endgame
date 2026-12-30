/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHSMSStub.h"

void CSPHSMSStub::setSMIndication(const int &value)
{
    if (m_states[0] != 2 || m_attributes.m_sMIndication != value) {
        m_attributes.m_sMIndication = value;
        sendAttribute(0xc0000000);
    }
}

void CSPHSMSStub::setSMList(const SMSStubValueC &value)
{
    if (m_states[3] != 2 || !(m_attributes.m_sMList == value)) {
        m_attributes.m_sMList = value;
        sendAttribute(0xc0000003);
    }
}
