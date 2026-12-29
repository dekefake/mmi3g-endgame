/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHTTSStub.h"

void CSPHTTSStub::setMaxPitch(int value)
{
    if (m_states[13] != 2 || m_attributes.m_maxPitch != value) {
        m_attributes.m_maxPitch = value;
        sendAttribute(0xc000000c);
    }
}

void CSPHTTSStub::setMinPitch(int value)
{
    if (m_states[12] != 2 || m_attributes.m_minPitch != value) {
        m_attributes.m_minPitch = value;
        sendAttribute(0xc000000b);
    }
}

void CSPHTTSStub::setMaxSpeed(int value)
{
    if (m_states[11] != 2 || m_attributes.m_maxSpeed != value) {
        m_attributes.m_maxSpeed = value;
        sendAttribute(0xc000000a);
    }
}

void CSPHTTSStub::setMinSpeed(int value)
{
    if (m_states[10] != 2 || m_attributes.m_minSpeed != value) {
        m_attributes.m_minSpeed = value;
        sendAttribute(0xc0000009);
    }
}

void CSPHTTSStub::setMaxVolume(int value)
{
    if (m_states[9] != 2 || m_attributes.m_maxVolume != value) {
        m_attributes.m_maxVolume = value;
        sendAttribute(0xc0000008);
    }
}

void CSPHTTSStub::setMinVolume(int value)
{
    if (m_states[8] != 2 || m_attributes.m_minVolume != value) {
        m_attributes.m_minVolume = value;
        sendAttribute(0xc0000007);
    }
}

void CSPHTTSStub::setVoiceList(const CHBBuffer &value)
{
    if (m_states[7] != 2 || !(m_attributes.m_voiceList == value)) {
        m_attributes.m_voiceList = value;
        sendAttribute(0xc0000006);
    }
}

void CSPHTTSStub::setAvailableLanguages(const CHBBuffer &value)
{
    if (m_states[6] != 2 || !(m_attributes.m_availableLanguages == value)) {
        m_attributes.m_availableLanguages = value;
        sendAttribute(0xc0000005);
    }
}

void CSPHTTSStub::setPitch(int value)
{
    if (m_states[5] != 2 || m_attributes.m_pitch != value) {
        m_attributes.m_pitch = value;
        sendAttribute(0xc0000002);
    }
}

void CSPHTTSStub::setSpeed(int value)
{
    if (m_states[4] != 2 || m_attributes.m_speed != value) {
        m_attributes.m_speed = value;
        sendAttribute(0xc0000003);
    }
}

void CSPHTTSStub::setVolume(int value)
{
    if (m_states[3] != 2 || m_attributes.m_volume != value) {
        m_attributes.m_volume = value;
        sendAttribute(0xc0000004);
    }
}
