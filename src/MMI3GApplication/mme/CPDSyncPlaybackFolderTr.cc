/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CPDSyncTransactions.h"

const unsigned long long &CPDSyncPlaybackFolderTr::getEntryID() const
{
    return m_entryID;
}

const CFolderPath &CPDSyncPlaybackFolderTr::getFolderPath() const
{
    return m_path;
}

const CHBString &CPDSyncPlaybackFolderTr::getTitle() const
{
    return m_title;
}

const long long &CPDSyncPlaybackFolderTr::getOffset() const
{
    return m_offset;
}
