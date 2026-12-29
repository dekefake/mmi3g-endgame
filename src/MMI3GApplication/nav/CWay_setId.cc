/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CWay.h"
#include "CGrmWayNumberPool.h"
#include "CNavTrace.h"

extern const char s_overwriteWayNumber[] __asm__("s_0942357c");

CGrmWayNumberPool *wayNumberPool() __asm__("FUN_082015b8");

void CWay::setKind(int kind)
{
    if (m_kind != kind) {
        m_info.clear();
        m_kind = kind;
    }
}

void CWay::setId(int id)
{
    if (m_wayId >= 20 && m_wayId < 40)
        wayNumberPool()->release(m_wayId);
    if (m_wayId != -1)
        navTrace(wayWarningTrace, s_overwriteWayNumber, m_wayId, id);
    m_wayId = id;
    if (id == -1) {
        m_length = 0;
        m_direction = 0;
    }
}
