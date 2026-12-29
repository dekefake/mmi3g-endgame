/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSpeechAnnouncement.h"

int CSpeechAnnouncement::maneuver(unsigned index) const
{
    if (!index)
        return m_maneuver;
    if (index != 1)
        return 0;
    return m_nextManeuver;
}

int CSpeechAnnouncement::hasContent() const
{
    if (!m_maneuver) {
        if (!m_status[0])
            return 0;
    }
    return 1;
}
