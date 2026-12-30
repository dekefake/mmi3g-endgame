/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGTrafficDelay.h"

int CGTrafficDelay::distanceDelta() const
{
    return m_newDistance - m_oldDistance;
}

int CGTrafficDelay::etaDelta() const
{
    return m_newEta - m_oldEta;
}
