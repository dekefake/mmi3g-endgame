/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHTelephonyStatesStub.h"

void CSPHTelephonyStatesStub::setAttribute0(const int &value)
{
    if (m_states[0] != 2 || m_attributes.m_0 != value) {
        m_attributes.m_0 = value;
        sendAttribute(0xc0000000);
    }
}
