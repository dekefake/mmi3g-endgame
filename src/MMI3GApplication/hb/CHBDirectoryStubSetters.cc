/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */

#include "CHBDirectoryStub.h"

void CHBDirectoryStub::setAttribute56(const DirectoryStubRaw16 &value)
{
    if (m_states[56] != 2 || !(m_attributes.m_1488 == value)) {
        m_attributes.m_1488 = value;
        sendAttribute(0xc0000038);
    }
}

void CHBDirectoryStub::setAttribute23(const DirectoryStubRaw20 &value)
{
    if (m_states[27] != 2 || !(m_attributes.m_556 == value)) {
        m_attributes.m_556 = value;
        sendAttribute(0xc0000017);
    }
}
