/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */

#include "CLwtLocationInputCache.h"

unsigned short CLwtBlockTable::getCollisions() const
{
    return m_collisions;
}

void CLwtBlockTable::init()
{
    reset();
}
