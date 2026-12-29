/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBDmsSqlServiceImpl.h"

int CHBDmsSqlServiceImpl::isSourceClosed(const CHBString &name)
{
    int result = sourceIndex(name);
    if (result < 0)
        return 1;
    int result2 = 0;
    if (m_sources.at(result).m_type == 4 || m_sources.at(result).m_type == 5)
        result2 = 1;
    return result2;
}
