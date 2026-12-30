/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CHRINode.h"
#include "CNTMTrail.h"

int CHRINodeTrail::storeMetaInfo(const CTrailInfo &info)
{
    int isStored = 0;
    CNTMTrail *trail = CNTMTrailManager::instance().trail((unsigned short)m_trailId);
    if (trail && trail->writeMetaInfo((const CTrailMetaInfo &)info)) {
        sendChangedState();
        isStored = 1;
    }
    return isStored;
}
