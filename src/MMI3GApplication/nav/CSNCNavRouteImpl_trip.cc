/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN19SNavTripDestinationC1Ev=0x081d2a6c _ZN19SNavTripDestinationD1Ev=0x081d2acc */
#include "CSNCNavRouteImpl.h"

extern const CHBTraceInfo traceStoreDataInRingspeicher __asm__("d_09a766c4");
extern const char textStoreError[] __asm__("s_0941290c");

extern CNavCoreRingSpeicher routeRingSpeicherSegments __asm__("d_09a76670");

struct STripDestinationResult : public SNavCoreMessage {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

int CSNCNavRouteImpl::storeData(const void *message, unsigned size)
{
    CHBTrace trace(&traceStoreDataInRingspeicher);
    int isStored = 0;
    if (routeRingSpeicherSegments.isInitAndStoreIsOk(0)) {
        if (routeRingSpeicherSegments.storeData(message, size)) {
            trace.error(textStoreError);
        } else {
            isStored = 1;
        }
    }
    return isStored;
}

void CSNCNavRouteImpl::readTripDestinationInfo(const SNavCoreMessage *message)
{
    const STripDestinationResult *result = (const STripDestinationResult *)message;
    SNavTripDestination destination;
    destination.m_0 = result->m_0;
    destination.m_4 = result->m_4;
    destination.m_8 = result->m_8;
    destination.m_12 = result->m_12;
    setTripDestination(destination);
}
