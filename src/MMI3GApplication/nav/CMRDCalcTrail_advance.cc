/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memcpy=0x08049910 */
#include "CWayIterator.h"
#include "CWayPosition.h"

struct CTrailPosition {
    CWayPoint m_point;
    int m_values[4];
};

const CTrailPosition &getPosition(const CWayIterator &iterator) __asm__("FUN_0822a34c");
int moveNext(CWayIterator &iterator) __asm__("FUN_0822e7fc");

class CTrailTarget;

class CMRDCalcTrail {
public:
    void advance(CWayIterator &iterator, const CWayIterator &end) __asm__("FUN_0822e934");

private:
    int m_values[2];
    int m_state;
    int m_maneuver;
    CTrailTarget *m_target;
    CTrailPosition m_previous;
    CTrailPosition m_current;
    CTrailPosition m_next;
    int m_index;
    int m_isFirst;
    int m_isLast;
};

void CMRDCalcTrail::advance(CWayIterator &iterator, const CWayIterator &end)
{
    m_isFirst = 0;
    m_previous = m_current;
    m_current = m_next;
    m_index++;
    m_next = getPosition(iterator);
    moveNext(iterator);
    if (iterator == end)
        m_isLast = 1;
}
