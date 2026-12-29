/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavDeviceRouteCtrl.h"

class CActiveTripFunction {
public:
    int tripId() __asm__("FUN_08e18a34");
    const void *trip() __asm__("FUN_08e18a50");
    int setTripId(int id) __asm__("FUN_08e18a6c");
    int setTrip(const void *trip) __asm__("FUN_08e18ac8");
    int send() __asm__("FUN_08099b1a");
};

void CNavDeviceRouteCtrl::setActiveTrip()
{
    CActiveTripFunction *function = (CActiveTripFunction *)((char *)m_fblock + 77904);
    if (function->setTripId(function->tripId())) {
        if (function->setTrip(function->trip()))
            function->send();
    }
}
