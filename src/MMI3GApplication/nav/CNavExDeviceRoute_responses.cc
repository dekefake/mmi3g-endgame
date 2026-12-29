/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CNavExDeviceRoute.h"

extern const CHBTraceInfo responseRouteNewTripTrace __asm__("d_09d10904");
extern const char responseRouteNewTripErrorMessage[] __asm__("s_09863b40");
extern const CHBTraceInfo responseGDTVisibilityTrace __asm__("d_09d108d4");
extern const char responseGDTVisibilityErrorMessage[] __asm__("s_09863c2c");

class CNavExNewTripResponse : public CNavExFunction {
public:
    int setTrip(const CNavDataBuffer &trip) __asm__("FUN_08e00610");
};

void CNavExDeviceRoute::responseRoute_NewTrip(const CMostHandle &handle, const CNavWritable &trip)
{
    CHBTrace trace(&responseRouteNewTripTrace);
    CNavDataBuffer &buffer = m_buffer;
    buffer.reset(0);
    CNavExNewTripResponse &function = *(CNavExNewTripResponse *)((char *)m_device + 0x5B08);
    if (trip.write(buffer) && function.setTrip(buffer)) {
        function.setTarget(handle.target());
        function.send();
    } else {
        trace.info(responseRouteNewTripErrorMessage);
    }
}

class CNavExVisibilityResponse : public CNavExFunction {
public:
    int setSegment(const CNavDataBuffer &segment) __asm__("FUN_08e19efc");
};

void CNavExDeviceRoute::responseGDT_Visibility(const CMostHandle &handle, const CNavSegmentId &segment)
{
    CHBTrace trace(&responseGDTVisibilityTrace);
    CNavDataBuffer &buffer = m_buffer;
    buffer.reset(0);
    CNavExVisibilityResponse &function = *(CNavExVisibilityResponse *)((char *)m_device + 0x13B0C);
    if (segment.write(buffer) && function.setSegment(buffer)) {
        function.setTarget(handle.target());
        function.send();
    } else {
        trace.info(responseGDTVisibilityErrorMessage);
    }
}
