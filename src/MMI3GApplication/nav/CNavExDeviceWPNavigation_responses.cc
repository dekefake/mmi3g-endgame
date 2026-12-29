/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CNavExDeviceWPNavigation.h"

extern const CHBTraceInfo responseWayPointCreateTrace __asm__("d_09d10724");
extern const char responseWayPointCreateErrorMessage[] __asm__("s_09862278");
extern const CHBTraceInfo responseWPLatestTrackpointTrace __asm__("d_09d10700");
extern const char responseWPLatestTrackpointErrorMessage[] __asm__("s_09862344");

class CNavExWayPointCreateResponse : public CNavExFunction {
public:
    int setDestination(const CNavDataBuffer &destination) __asm__("FUN_08e0bf58");
};

void CNavExDeviceWPNavigation::responseWP_TrackpointCreate(const CMostHandle &handle, const CNavWritable &destination)
{
    CHBTrace trace(&responseWayPointCreateTrace);
    CNavDataBuffer &buffer = m_buffer;
    buffer.reset(0);
    CNavExWayPointCreateResponse &function = *(CNavExWayPointCreateResponse *)((char *)m_device + 0xC4C8);
    if (destination.write(buffer) && function.setDestination(buffer)) {
        function.setTarget(handle.target());
        function.send();
    } else {
        trace.info(responseWayPointCreateErrorMessage);
    }
}

void CNavExDeviceWPNavigation::responseWP_WayPointCreate(const CMostHandle &handle, const CNavWritable &destination)
{
    CHBTrace trace(&responseWayPointCreateTrace);
    CNavDataBuffer &buffer = m_buffer;
    buffer.reset(0);
    CNavExWayPointCreateResponse &function = *(CNavExWayPointCreateResponse *)((char *)m_device + 0xC4C8);
    if (destination.write(buffer) && function.setDestination(buffer)) {
        function.setTarget(handle.target());
        function.send();
    } else {
        trace.info(responseWayPointCreateErrorMessage);
    }
}

class CNavExLatestTrackpointResponse : public CNavExFunction {
public:
    int setDestination(const CNavDataBuffer &destination) __asm__("FUN_08e0df54");
};

void CNavExDeviceWPNavigation::responseWP_LatestTrackpoint(const CMostHandle &handle, const CNavWritable &destination)
{
    CHBTrace trace(&responseWPLatestTrackpointTrace);
    CNavDataBuffer &buffer = m_buffer;
    buffer.reset(0);
    CNavExLatestTrackpointResponse &function = *(CNavExLatestTrackpointResponse *)((char *)m_device + 0xD570);
    if (destination.write(buffer) && function.setDestination(buffer)) {
        function.setTarget(handle.target());
        function.send();
    } else {
        trace.info(responseWPLatestTrackpointErrorMessage);
    }
}
