/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN13CHRISegmentIdC1EPK7CHRIWay=0x08213fd4 */
#include "CManeuverListCalculator.h"

int headingDifference(short first, short second) __asm__("FUN_08e80d30");
int maneuverSymbol(const SManeuverPosition *position, int angle) __asm__("FUN_08220374");

void CManeuverListCalculator::swap()
{
    previous()->clear();
    m_lists.m_current = !m_lists.m_current;
}

void CManeuverListCalculator::sendCurrent(CRouteListener *listener, const STripInfo *trip, const CHRIWay *way)
{
    sendPrevious(listener, trip, way);
    swap();
    current()->setId(way);
}

void CManeuverRouteLists::discard()
{
    current()->clear();
    m_current = !m_current;
}

void CListManeuver::complete()
{
    if (!m_symbol) {
        int angle = headingDifference(m_end.m_heading, m_start.m_heading);
        m_symbol = maneuverSymbol(&m_point.m_position, angle);
    }
}
