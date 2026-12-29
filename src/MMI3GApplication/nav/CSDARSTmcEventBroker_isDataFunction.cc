/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSDARSTmcEventBroker.h"

int CSDARSTmcEventBroker::isDataFunction(unsigned short functionId)
{
    return functionId >= 2209 && functionId <= 2223;
}
