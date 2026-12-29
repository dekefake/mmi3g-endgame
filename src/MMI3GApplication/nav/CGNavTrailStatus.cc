/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN16CGNavTrailStatusC1Ev=0x083393e4 _ZN16CGNavTrailStatusC1ERKS_=0x0833940c _ZN16CGNavTrailStatusC1Eiihttt=0x083394ac */
#include "CHBString.h"

extern const char trailFormat[] __asm__("s_0948af3c");

class CGNavTrailStatus {
public:
    CGNavTrailStatus();
    CGNavTrailStatus(const CGNavTrailStatus &status);
    CGNavTrailStatus(int freePoints, int points, unsigned char utilisation, unsigned short recordedDistance,
                     unsigned short remainingDistance, unsigned short remainingTime);
    CHBString toString() const __asm__("FUN_0833944c");

private:
    int m_freePoints;
    int m_points;
    unsigned char m_utilisation;
    unsigned short m_recordedDistance;
    unsigned short m_remainingDistance;
    unsigned short m_remainingTime;
};

CGNavTrailStatus::CGNavTrailStatus()
    : m_freePoints(0), m_points(0), m_utilisation(0), m_recordedDistance(0), m_remainingDistance(0xffff),
      m_remainingTime(0xffff)
{
}

CGNavTrailStatus::CGNavTrailStatus(const CGNavTrailStatus &status)
    : m_freePoints(status.m_freePoints), m_points(status.m_points), m_utilisation(status.m_utilisation),
      m_recordedDistance(status.m_recordedDistance), m_remainingDistance(status.m_remainingDistance),
      m_remainingTime(status.m_remainingTime)
{
}

CGNavTrailStatus::CGNavTrailStatus(int freePoints, int points, unsigned char utilisation,
                                   unsigned short recordedDistance, unsigned short remainingDistance,
                                   unsigned short remainingTime)
    : m_freePoints(freePoints), m_points(points), m_utilisation(utilisation),
      m_recordedDistance(recordedDistance), m_remainingDistance(remainingDistance), m_remainingTime(remainingTime)
{
}

CHBString CGNavTrailStatus::toString() const
{
    CHBString text;
    text.format(trailFormat, m_freePoints, m_points, m_utilisation, m_recordedDistance, m_remainingDistance,
                m_remainingTime);
    return text;
}
