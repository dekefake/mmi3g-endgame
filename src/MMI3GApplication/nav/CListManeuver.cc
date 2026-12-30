/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CManeuverListCalculator.h"

void *CListManeuver::addr48()
{
    return &m_addr48;
}

void *CListManeuver::addr632()
{
    return &m_addr632;
}

void *CListManeuver::addr20()
{
    return &m_addr20;
}
