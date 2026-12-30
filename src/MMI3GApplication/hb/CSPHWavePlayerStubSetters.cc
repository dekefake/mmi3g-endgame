/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHWavePlayerStub.h"

void CSPHWavePlayerStub::setAudioRequest(const int &value)
{
    m_attributes.m_audioRequest = value;
    sendAttribute(0xc0000001);
}
