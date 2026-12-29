/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHMedialistStub.h"

void CSPHMedialistStub::setAttribute3(int value)
{
    m_attributes.m_112 = value;
    sendAttribute(0xc0000003);
}

void CSPHMedialistStub::setAttribute1(int value)
{
    if (m_states[2] != 2 || m_attributes.m_108 != value) {
        m_attributes.m_108 = value;
        sendAttribute(0xc0000001);
    }
}

void CSPHMedialistStub::setAttribute2(const MedialistStubValueB &value)
{
    if (m_states[1] != 2 || !(m_attributes.m_68 == value)) {
        m_attributes.m_68 = value;
        sendAttribute(0xc0000002);
    }
}
