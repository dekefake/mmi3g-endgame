/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSpeechAnnouncement.h"

int CSpeechAnnouncement::status(unsigned index) const
{
    return index > 2 ? 0 : m_status[index];
}

int CSpeechAnnouncement::turnCount(unsigned index) const
{
    return index > 1 ? 0 : m_44[index];
}

int CSpeechAnnouncement::road(unsigned index) const
{
    return index > 1 ? 1 : m_92[index];
}
