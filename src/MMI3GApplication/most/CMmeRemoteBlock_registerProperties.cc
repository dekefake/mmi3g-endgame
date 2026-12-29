/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CMmeRemoteBlock.h"

void CMmeRemoteBlock::registerProperties(unsigned char id, void *existing)
{
    m_id = id;
    if (!existing)
        setRegistered(1);
    registerProperty(&m_function116);
    registerProperty(&m_function120);
    registerProperty(&m_function121);
    registerProperty(&m_function122);
    registerProperty(&m_function123);
    registerProperty(&m_function124);
    registerProperty(&m_function125);
    m_majorVersion = 0;
    m_minorVersion = 0;
    m_buildVersion = 0;
}
