/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHSoundStub.h"

void CSPHSoundStub::setCurrentConnection(const int &value)
{
    m_attributes.m_currentConnection = value;
    sendAttribute(0xc0000017);
}

void CSPHSoundStub::setMutePinState(int value)
{
    m_attributes.m_mutePinState = value;
    sendAttribute(0xc0000014);
}
