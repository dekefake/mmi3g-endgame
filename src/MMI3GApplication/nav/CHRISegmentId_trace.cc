/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CHRISegmentId.h"
#include "navTrace.h"

extern const char s_segmentId[] __asm__("s_0941ea44");

void CHRISegmentId::trace(char *trace, const char *prefix, const char *suffix) const
{
    SPackedSegmentId packed;
    pack(&packed);
    navTrace(trace, s_segmentId, prefix, suffix, packed.m_part[0], packed.m_part[1], packed.m_part[2],
             packed.m_part[3], m_level, m_extra, m_trip, m_segment, (unsigned char)m_kind, m_entry, m_exit);
}
