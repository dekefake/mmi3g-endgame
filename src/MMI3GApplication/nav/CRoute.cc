/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHNavAudiNG3Impl.h"

int CRoute::count() const
{
    return m_count;
}

int CNavTravelTime::seconds() const
{
    return m_seconds;
}

int CRouteCostDistance::value() const
{
    return m_24;
}
