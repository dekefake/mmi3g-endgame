/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CGNavDevRequests.h"

CGNavDevNewTrip *CGNavDevFunctions::newTrip()
{
    return &m_newTrip;
}
