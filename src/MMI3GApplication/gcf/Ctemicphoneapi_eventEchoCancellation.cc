/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
#include "Ctemicphoneapi.h"

void Ctemicphoneapi::eventEchoCancellation(CtemicphoneapiListener *listener, GCFStruct *gcf)
{
    respEchoCancellation(listener, gcf, 0);
}
