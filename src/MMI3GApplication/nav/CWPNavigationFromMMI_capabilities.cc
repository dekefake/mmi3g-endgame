/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN12SWPDirectionC1Ev=0x081de6ee _ZN12SWPDirectionD1Ev=0x081de738 _ZN22CNavTrackpointPositionC1Ev=0x08e310a8 _ZN15SWPDistanceTimeC1Ev=0x081de820 _ZN15SWPDistanceTimeD1Ev=0x081de898 _ZN22CNavTrackpointPositionD1Ev=0x08e310dc */
#include "CSNCWPNavigationImpl.h"

extern const CHBTraceInfo traceMemoryUtilization __asm__("d_09a76bd0");
extern const CHBTraceInfo traceBusyError __asm__("d_09a76d20");
extern const CHBTraceInfo traceCapabilities __asm__("d_09a76cd8");
extern const CHBTraceInfo traceDistanceTime __asm__("d_09a76ce4");
extern const char textBusyError[] __asm__("s_094183cc");
extern const char nameDistanceTime[] __asm__("s_094183dc");
extern const char textDistanceTime[] __asm__("s_09418438");

enum { REQUEST_DISTANCETIMETOWAYPOINT = 0x80000007, ERROR_BUSY = 65 };

struct SWPMemoryResult : public SNavCoreMessage {
    int m_client;
    int m_used;
    int m_available;
    int m_state;
    int m_trackpoints;
    int m_waypoints;
    int m_trails;
};

struct SWPDirectionResult : public SNavCoreMessage {
    int m_client;
    int m_direction;
    int m_isValid;
};

struct SWPCapabilitiesResult : public SNavCoreMessage {
    int m_client;
    int m_trackpoints;
    int m_waypoints;
    int m_trails;
    int m_names;
};

void CSNCWPNavigationImpl::readWPTrackpointMemoryUtilization(const SNavCoreMessage *message, const CHBMessageAddress &client)
{
    CHBTrace trace(&traceMemoryUtilization);
    const SWPMemoryResult *result = (const SWPMemoryResult *)message;
    int used = result->m_used;
    int available = result->m_available;
    unsigned char state = result->m_state;
    unsigned short trackpoints = result->m_trackpoints;
    unsigned short waypoints = result->m_waypoints;
    unsigned short trails = result->m_trails;
    trackpointMemoryUtilizationResult(client, used, available, state, trackpoints, waypoints, trails);
}

void CWPNavigationFromRGWP::readDirectionToWaypoint(const SNavCoreMessage *message)
{
    const SWPDirectionResult *result = (const SWPDirectionResult *)message;
    SWPDirection direction;
    direction.m_direction = result->m_direction;
    direction.m_isValid = result->m_isValid;
    m_impl->setDirectionToWaypoint(direction);
}

void CWPNavigationFromMMI::sendDistanceTimeBusy(const CHBMessageAddress &client)
{
    CHBTrace trace(&traceBusyError);
    trace.info(textBusyError, nameDistanceTime);
    m_impl->reportError(client, REQUEST_DISTANCETIMETOWAYPOINT, ERROR_BUSY, 0);
}

void CWPNavigationFromMMI::readWPCapabilities(const SNavCoreMessage *message, const CHBMessageAddress &client)
{
    CHBTrace trace(&traceCapabilities);
    const SWPCapabilitiesResult *result = (const SWPCapabilitiesResult *)message;
    unsigned short trackpoints = result->m_trackpoints;
    unsigned short waypoints = result->m_waypoints;
    unsigned short trails = result->m_trails;
    unsigned short names = result->m_names;
    m_impl->capabilitiesResult(client, trackpoints, waypoints, trails, names);
}

void CWPNavigationFromMMI::readWPDistanceTimeToWaypoint(const SNavCoreMessage *message, const CHBMessageAddress &client)
{
    CHBTrace trace(&traceDistanceTime);
    trace.info(textDistanceTime);
    unsigned short handle = 0;
    CNavTrackpointPosition trackpoint;
    SWPDistanceTime distanceTime;
    m_impl->distanceTimeToWaypointResult(client, handle, trackpoint, distanceTime);
}
