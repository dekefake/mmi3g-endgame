/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */

#include "CGTmcWindowHandler.h"

int CTmcWindowPane::size() const
{
    return m_size;
}

int CTmcWindowPane::offset() const
{
    return m_offset;
}

const CTmcIdList &CTmcWindowPane::messageIds() const
{
    return m_messageIds;
}
