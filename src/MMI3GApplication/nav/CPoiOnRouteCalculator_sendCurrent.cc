/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN13CHRISegmentIdC1EPK7CHRIWay=0x08213fd4 */
#include "CPoiOnRouteCalculator.h"

void CPoiOnRouteCalculator::swap()
{
    previous()->clear();
    m_current = !m_current;
}

void CPoiOnRouteCalculator::sendCurrent(CRouteListener *listener, const STripInfo *trip, const CHRIWay *way)
{
    sendPrevious(listener, trip, way);
    swap();
    current()->setId(way);
}
