/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CTmcStorage.h"

int CTmcMessageIds::isSame(const CTmcMessageIds &other) const
{
    return m_storageId == other.m_storageId && m_messageId == other.m_messageId;
}
