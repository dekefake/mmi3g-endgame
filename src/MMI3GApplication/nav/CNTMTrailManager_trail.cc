/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CNTMTrail.h"

CNTMTrail *CNTMTrailManager::trail(unsigned id)
{
    if (!id)
        return 0;
    CNTMTrail *trail = &m_trails[id - 1];
    if (!trail->m_id)
        return 0;
    return trail;
}
