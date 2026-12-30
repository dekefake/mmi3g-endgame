/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CInterfaceVersionC1Ettt=0x08084d2c _ZN17CInterfaceVersionC1Ett=0x08084d62 _ZN17CInterfaceVersionC1ERKS_=0x08084d7e */

#include "CInterfaceVersion.h"

CInterfaceVersion::CInterfaceVersion(unsigned short major, unsigned short minor, unsigned short patch) : m_major(major), m_minor(minor), m_patch(patch)
{
}

CInterfaceVersion::CInterfaceVersion(unsigned short major, unsigned short minor) : m_major(major), m_minor(minor), m_patch(0)
{
}

CInterfaceVersion::CInterfaceVersion(const CInterfaceVersion &other) : m_major(other.m_major), m_minor(other.m_minor), m_patch(other.m_patch)
{
}
