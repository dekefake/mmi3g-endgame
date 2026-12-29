/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN31CNavExDeviceRouteGuidanceClientC1Ev=0x08e22dec _ZTV25CNavExDeviceRouteGuidance=0x0986384c _ZN25CNavExDeviceRouteGuidanceC1Ei=0x08e22e3c */
#include "CNavExDeviceRouteGuidance.h"

extern const CHBTraceInfo responseLaneDescriptionTrace __asm__("d_09d108bc");
extern const char responseLaneDescriptionErrorMessage[] __asm__("s_098638b4");

CNavExDeviceRouteGuidance::CNavExDeviceRouteGuidance(int instance)
    : m_instance(instance), m_device(CNavExRemoteDevice::create(instance, &m_client, 0)), m_buffer(2048)
{
    registerClients();
}

void CNavExDeviceRouteGuidance::responseLR_LaneDescription(unsigned short routeHandle, unsigned char state, const CNavWritable &lanes)
{
    CHBTrace trace(&responseLaneDescriptionTrace);
    CNavDataBuffer &buffer = m_buffer;
    buffer.reset(0);
    CNavExLaneDescriptionFunction &function = m_device->laneDescription();
    int ok = lanes.write(buffer);
    if (ok) {
        function.setRouteHandle(routeHandle);
        function.setState(state);
        ok = function.setLanes(buffer);
    }
    if (ok)
        function.send();
    else
        trace.info(responseLaneDescriptionErrorMessage);
}
