/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN17SotWayPointTracerC1Ev=0x08f37114 _ZN11SotWayPointC1Ev=0x08f35a2c _ZN8SotTrackC2Ev=0x08f38044 _ZN15SotWayPointListC1Ev=0x08f370f0 _ZN16SotOperatingModeC1Ev=0x08f37ed8 _ZN11SotTimeSpanC1Ev=0x08f38128 */
#include "SotWayPointTracer.h"

extern SotWayPoint s_extractPoints[1000] __asm__("d_09d69e10");

SotWayPointTracer::SotWayPointTracer()
    : m_count(0), m_minDistance(3), m_tolerance(9), m_lengthLimit(3), m_timeLimit(1), m_isMarking(0), m_bendDistance(0),
      m_isRecording(0), m_120(0), m_reduceTime(0), m_isTimeReduced(0), m_192(200), m_acceptTime(0), m_futureCount(0)
{
    m_last.reset();
    m_start.reset();
    m_current.reset();
    m_mode.setTracer(this);
    m_extract.init(s_extractPoints, sizeof(s_extractPoints));
}

SotWayPointList *SotWayPointTracer::points()
{
    return &m_points;
}

SotWayPointList *SotWayPointTracer::extract()
{
    return &m_extract;
}

int SotWayPointTracer::keepAll()
{
    return 0;
}

SotTrack::SotTrack() : m_track(0), m_trackSize(0)
{
}

SotTimeSpan::SotTimeSpan() : m_first(-1), m_last(0), m_isSet(0)
{
}
