/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/navcore */
#include "dbmCorridor.h"
#include "dbmTrace.h"

extern STraceChannel corridorTrace __asm__("d_09a5be18");
extern const char textWglRouteNotReady[] __asm__("s_09897950");

int isRouteReady(const SCorridorRoute *route) __asm__("FUN_08ec2238");
int isRouteReady(const SCorridorRoute *route)
{
    int result;
    if (routeState(route) == 5) {
        result = 1;
    } else {
        dbmTrace(&corridorTrace, textWglRouteNotReady);
        result = 0;
    }
    return result;
}
