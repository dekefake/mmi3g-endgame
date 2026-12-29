/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CHBString.h"

extern const char targetFormat[] __asm__("s_0948af04");

class CGNavTargetInfo {
public:
    CHBString toString() const __asm__("FUN_08339344");

private:
    int m_longitude;
    int m_latitude;
    int m_distance;
    int m_time;
    int m_startTime;
    int m_radius;
    int m_type;
};

CHBString CGNavTargetInfo::toString() const
{
    CHBString text;
    text.format(targetFormat, m_longitude, m_latitude, m_distance, m_time, m_startTime, m_radius, m_type);
    return text;
}
