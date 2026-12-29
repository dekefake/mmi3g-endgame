/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CHBString.h"

extern const char versionIdsFormat[] __asm__("s_0948a7f0");

class CGNavVersionIds {
public:
    CHBString toString() const __asm__("FUN_08336688");

private:
    int m_routeType;
    int m_routeGuidance;
    int m_announcement;
    int m_disk;
    int m_etc;
    int m_language;
    int m_roadRestriction;
    int m_soundOutput;
    int m_waypoint;
    int m_speech;
    int m_locationInput;
    int m_locationInputCheck;
    int m_locationInputPrepare;
    int m_onOff;
    int m_guidanceInfo;
    int m_zoneCrossing;
};

CHBString CGNavVersionIds::toString() const
{
    CHBString text;
    text.format(versionIdsFormat, m_routeType, m_routeGuidance, m_announcement, m_disk, m_etc, m_language,
                m_roadRestriction, m_soundOutput, m_waypoint, m_speech, m_locationInput, m_locationInputCheck,
                m_locationInputPrepare, m_onOff, m_guidanceInfo, m_zoneCrossing);
    return text;
}
