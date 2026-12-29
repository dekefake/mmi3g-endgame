/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "CTmcTrackLocationTables.h"

int CTmcTrackLocationTables::load()
{
    m_loader.reset();
    int result = m_loader.beginBuildList();
    if (result < 0)
        return result;
    int count = m_loader.start(&m_queue, m_near, m_all);
    result = m_loader.endBuildList();
    if (result < 0)
        return result;
    return count;
}
