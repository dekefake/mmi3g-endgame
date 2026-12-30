/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCallListsStub.h"

void CSPHCallListsStub::setMissedCallIndicator(const int &value)
{
    if (m_states[7] != 2 || m_attributes.m_missedCallIndicator != value) {
        m_attributes.m_missedCallIndicator = value;
        sendAttribute(0xc0000007);
    }
}

void CSPHCallListsStub::setMEDataValidity(const int &value)
{
    if (m_states[0] != 2 || m_attributes.m_mEDataValidity != value) {
        m_attributes.m_mEDataValidity = value;
        sendAttribute(0xc0000000);
    }
}

void CSPHCallListsStub::setMissedNumbersME(const CallListsStubValueA &value)
{
    if (m_states[6] != 2 || !(m_attributes.m_missedNumbersME == value)) {
        m_attributes.m_missedNumbersME = value;
        sendAttribute(0xc0000005);
    }
}

void CSPHCallListsStub::setMissedNumbersHU(const CallListsStubValueA &value)
{
    if (m_states[5] != 2 || !(m_attributes.m_missedNumbersHU == value)) {
        m_attributes.m_missedNumbersHU = value;
        sendAttribute(0xc0000006);
    }
}

void CSPHCallListsStub::setLastAnsweredNumbersME(const CallListsStubValueA &value)
{
    if (m_states[4] != 2 || !(m_attributes.m_lastAnsweredNumbersME == value)) {
        m_attributes.m_lastAnsweredNumbersME = value;
        sendAttribute(0xc0000004);
    }
}

void CSPHCallListsStub::setLastAnsweredNumbersHU(const CallListsStubValueA &value)
{
    if (m_states[3] != 2 || !(m_attributes.m_lastAnsweredNumbersHU == value)) {
        m_attributes.m_lastAnsweredNumbersHU = value;
        sendAttribute(0xc0000003);
    }
}

void CSPHCallListsStub::setLastDialedNumbersME(const CallListsStubValueA &value)
{
    if (m_states[2] != 2 || !(m_attributes.m_lastDialedNumbersME == value)) {
        m_attributes.m_lastDialedNumbersME = value;
        sendAttribute(0xc0000002);
    }
}
