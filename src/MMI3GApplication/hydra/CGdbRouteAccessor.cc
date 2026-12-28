/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN15CGRouteAccessorC2Ev=0x093c2f8c _ZTV17CGdbRouteAccessor=0x099f4250 _ZN17CGdbRouteAccessorC1EPKv=0x0924f074 */
#include "CGdbRouteAccessor.h"

CGdbRouteAccessor::CGdbRouteAccessor(const void *route) : m_route(static_cast<const CGdbRawRouteContent *>(route))
{
}

int CGdbRouteAccessor::findVector(int id, const SGPoint &position, int isNear, int start) const
{
    return m_route->findVector(id, position.m_x, position.m_y, isNear, start);
}

void CGdbRouteAccessor::movePosition(int distance, int &index, SGPoint &position) const
{
    int movedIndex = 0;
    int x = 0;
    int y = 0;
    if (m_route->moveAlong(0, 0, index, position.m_x, position.m_y, distance, 1, &movedIndex, &x, &y)) {
        position.m_x = x;
        position.m_y = y;
        index = movedIndex;
    }
}

int CGdbRouteAccessor::getVersion() const
{
    return m_route->getVersion();
}

int CGdbRouteAccessor::getIdentifier() const
{
    return m_route->getIdentifier();
}

unsigned CGdbRouteAccessor::getSegmentCount() const
{
    unsigned count = m_route->getVectorCount();
    return count > 1 ? count - 1 : 0;
}

void CGdbRouteAccessor::getVector(int index, SGPoint &position) const
{
    const SRouteVector &vector = m_route->getVector(index);
    position.m_x = vector.m_x;
    position.m_y = vector.m_y;
}

void CGdbRouteAccessor::getBounds(unsigned first, unsigned last, SGArea &bounds) const
{
    m_route->getBounds(first, last, reinterpret_cast<SRouteBox &>(bounds));
}

void CGdbRouteAccessor::getStart(int &mode, SGPoint &position) const
{
    const SRoutePoint *points = m_route->getStartPoints();
    mode = m_route->getMode();
    position.m_x = points[MatchedPoint].m_x;
    position.m_y = points[MatchedPoint].m_y;
}

void CGdbRouteAccessor::getTarget(SGPoint &position) const
{
    const SRoutePoint *points = m_route->getEndPoints();
    position.set(points[MatchedPoint].m_x, points[MatchedPoint].m_y);
}

void CGdbRouteAccessor::getBackwardTarget(SGPoint &position) const
{
    const SRoutePoint *points = m_route->getBackwardEndPoints();
    position.set(points[MatchedPoint].m_x, points[MatchedPoint].m_y);
}

void CGdbRouteAccessor::getBackwardStart(int &limit, int &mode, SGPoint &position, char &kind, char &state) const
{
    const SRoutePoint *points = m_route->getBackwardStartPoints();
    limit = m_route->getBackwardLimit();
    mode = m_route->getBackwardMode();
    position.m_x = points[MatchedPoint].m_x;
    position.m_y = points[MatchedPoint].m_y;
    kind = m_route->getKind();
    state = m_route->getState();
}
