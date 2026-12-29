/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */
#include "CNavIntersections.h"

extern "C" void *memcpy(void *dst, const void *src, unsigned size);

CNavRoadSegmentId &CNavRoadSegmentId::operator=(const CNavRoadSegmentId &other)
{
    if (this != &other)
        memcpy(m_data, other.m_data, 16);
    return *this;
}
