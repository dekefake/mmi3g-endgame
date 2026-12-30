/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBTraceCommand.h"

class CGMapViewerJVProxy;

extern CHBTraceArg g_traceArg __asm__("d_09a6c2d4");
extern CHBTraceCommand g_traceCommand __asm__("d_09a6c2e4");
extern const char sMapJV[] __asm__("s_093e0554");

CGMapViewerJVProxy *getMapViewerJVProxy(const char *) __asm__("FUN_08d245d8");
void handle(CGMapViewerJVProxy *, unsigned short) __asm__("FUN_08d2476c");
int handleMapViewerJVSelectManeuver() __asm__("FUN_080ba64c");

int handleMapViewerJVSelectManeuver()
{
    int value = 0;
    CGMapViewerJVProxy *mapViewerJVProxy = getMapViewerJVProxy(sMapJV);
    g_traceCommand.getArg(g_traceArg, value);
    if (mapViewerJVProxy)
        handle(mapViewerJVProxy, value);
    return 0;
}
