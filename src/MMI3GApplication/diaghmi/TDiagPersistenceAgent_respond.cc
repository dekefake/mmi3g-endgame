/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CDiagHMIMethodImpl.h"

void TDiagPersistenceAgent::respond(const SPersistenceResponse &response)
{
    (m_owner->*m_callback)(response);
}
