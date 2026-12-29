/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CHBString.h"

extern const char distTimeFormat[] __asm__("s_0948b5c4");

class CGLocationText {
public:
    bool operator==(const CGLocationText &text) const __asm__("FUN_0834483c");

private:
    int m_0[8];
};

class CGLocationTexts {
public:
    bool operator==(const CGLocationTexts &texts) const __asm__("FUN_08339d94");

private:
    int m_type;
    CGLocationText m_first;
    CGLocationText m_second;
    CGLocationText m_third;
};

class CGDistTimeInfo {
public:
    CHBString toString() const __asm__("FUN_08339ee4");

private:
    int m_routeHandle;
    int m_segmentId;
    int m_number;
    int m_distance;
    int m_distanceUnit;
    int m_time;
    int m_finalDistance;
    int m_finalDistanceUnit;
    int m_finalTime;
};

bool CGLocationTexts::operator==(const CGLocationTexts &texts) const
{
    return m_type == texts.m_type && m_first == texts.m_first && m_second == texts.m_second &&
           m_third == texts.m_third;
}

CHBString CGDistTimeInfo::toString() const
{
    CHBString text;
    text.format(distTimeFormat, m_routeHandle, m_segmentId, m_number, m_distance, m_distanceUnit, m_time,
                m_finalDistance, m_finalDistanceUnit, m_finalTime);
    return text;
}
