/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHTunerAnnouncementStub.h"

void CSPHTunerAnnouncementStub::setAvailability(unsigned short value)
{
    if (m_states[1] != 2 || m_attributes.m_availability != value) {
        m_attributes.m_availability = value;
        sendAttribute(0xc0000001);
    }
}

void CSPHTunerAnnouncementStub::setFilter(unsigned short value)
{
    if (m_states[0] != 2 || m_attributes.m_filter != value) {
        m_attributes.m_filter = value;
        sendAttribute(0xc0000000);
    }
}
