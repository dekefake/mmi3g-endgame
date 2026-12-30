/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CPersistencyFileIO.h"

CPersistencyFileHeader &CPersistencyFileHeader::operator=(const CPersistencyFileHeader &header)
{
    m_interfaceId = header.m_interfaceId;
    m_roleName = header.m_roleName;
    m_hasProfile = header.m_hasProfile;
    m_profile = header.m_profile;
    return *this;
}
