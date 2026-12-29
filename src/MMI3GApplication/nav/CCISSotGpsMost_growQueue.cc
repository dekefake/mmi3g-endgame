/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CCISSotGpsMost.h"

void CCISSotGpsMost::growQueue()
{
    if (m_unread == m_limit)
        m_limit = m_unread + m_unread;
}
