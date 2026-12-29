/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/xaclib */
#include "gra_iz.h"
#include "xacTrace.h"

void destroyGlobals(SXacGlobals *globals) __asm__("FUN_0827d928");
void hbFree(void *memory) __asm__("FUN_0805e7a0");
class CIntersectionServer;
extern CIntersectionServer *currentIntersections __asm__("d_09a5c2ac");
int findManeuverIn(CIntersectionServer *server, unsigned short request,
    const SGraManeuvers *maneuvers) __asm__("FUN_08f30260");

void closeDatabase() __asm__("FUN_0827ceb0");
void closeDatabase()
{
    SXacGlobals *globals = xacGlobals();
    destroyGlobals(globals);
    if (globals)
        hbFree(globals);
}

int findManeuver(unsigned short request, const SGraManeuvers *maneuvers) __asm__("FUN_08f2dabc");
int findManeuver(unsigned short request, const SGraManeuvers *maneuvers)
{
    if (currentIntersections)
        return findManeuverIn(currentIntersections, request, maneuvers);
    return -1;
}
