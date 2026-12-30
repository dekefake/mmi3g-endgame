/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHProfileManagerStub.h"

void CSPHProfileManagerStub::setMaxPhoneCacheSize(int value)
{
    if (m_states[9] != 2 || m_attributes.m_maxPhoneCacheSize != value) {
        m_attributes.m_maxPhoneCacheSize = value;
        sendAttribute(0xc0000009);
    }
}

void CSPHProfileManagerStub::setMaxTopDestEntries(int value)
{
    if (m_states[8] != 2 || m_attributes.m_maxTopDestEntries != value) {
        m_attributes.m_maxTopDestEntries = value;
        sendAttribute(0xc0000008);
    }
}

void CSPHProfileManagerStub::setMaxPhoneEntries(int value)
{
    if (m_states[7] != 2 || m_attributes.m_maxPhoneEntries != value) {
        m_attributes.m_maxPhoneEntries = value;
        sendAttribute(0xc0000007);
    }
}

void CSPHProfileManagerStub::setMaxLocalEntries(int value)
{
    if (m_states[6] != 2 || m_attributes.m_maxLocalEntries != value) {
        m_attributes.m_maxLocalEntries = value;
        sendAttribute(0xc0000006);
    }
}

void CSPHProfileManagerStub::setDownloadActive(int value)
{
    if (m_states[5] != 2 || m_attributes.m_downloadActive != value) {
        m_attributes.m_downloadActive = value;
        sendAttribute(0xc0000005);
    }
}

void CSPHProfileManagerStub::setDeviceConnected(int value)
{
    if (m_states[4] != 2 || m_attributes.m_deviceConnected != value) {
        m_attributes.m_deviceConnected = value;
        sendAttribute(0xc0000004);
    }
}

void CSPHProfileManagerStub::setDownloadCount(int value)
{
    if (m_states[3] != 2 || m_attributes.m_downloadCount != value) {
        m_attributes.m_downloadCount = value;
        sendAttribute(0xc0000003);
    }
}

void CSPHProfileManagerStub::setHomeProfile(int value)
{
    if (m_states[1] != 2 || m_attributes.m_homeProfile != value) {
        m_attributes.m_homeProfile = value;
        sendAttribute(0xc0000001);
    }
}

void CSPHProfileManagerStub::setActiveProfile(int value)
{
    if (m_states[0] != 2 || m_attributes.m_activeProfile != value) {
        m_attributes.m_activeProfile = value;
        sendAttribute(0xc0000000);
    }
}
