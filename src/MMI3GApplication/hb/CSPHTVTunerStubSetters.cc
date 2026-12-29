/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHTVTunerStub.h"

void CSPHTVTunerStub::setAV2Norm(const int &value)
{
    m_attributes.m_aV2Norm = value;
    sendAttribute(0xc000000b);
}

void CSPHTVTunerStub::setAV1Norm(const int &value)
{
    m_attributes.m_aV1Norm = value;
    sendAttribute(0xc000000a);
}

void CSPHTVTunerStub::setVideoFormat(const int &value)
{
    m_attributes.m_videoFormat = value;
    sendAttribute(0xc0000013);
}

void CSPHTVTunerStub::setTunerState(const int &value)
{
    if (m_states[0] != 2 || m_attributes.m_tunerState != value) {
        m_attributes.m_tunerState = value;
        sendAttribute(0xc0000000);
    }
}
