/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CGGRTile.h"

void CGGRTileJob::setNext(CGGRTileJob *job)
{
    m_next = job;
}

CGGRTileJob *CGGRTileJob::next() const
{
    return m_next;
}
