/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 memcpy=0x08049910 */

#include "CSPHAMFMTunerEngineeringStub.h"

void CSPHAMFMTunerEngineeringStub::setAttribute11(const int &value)
{
    if (m_states[0] != 2 || m_attributes.m_0 != value) {
        m_attributes.m_0 = value;
        sendAttribute(0xc000000b);
    }
}
