/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/navcore/kdv */
#include "CWhereAmI.h"
#include "kdvAreas.h"

int tmcCountryOfArea(int area) __asm__("FUN_0827e02c");
int getArea(int x, int y) __asm__("FUN_0827fe68");

void CWhereAmI::addSegment(const SCandidate *candidate, CSelectionCriteria &criteria)
{
    unsigned segment = candidate->m_segment;
    if (candidate->m_segment)
        addCountry(int(tmcCountryOfArea(areaOfTwid(segment >> 16))), criteria);
}

void CWhereAmI::addNearest(const SSearchPoint *position, CSelectionCriteria &criteria)
{
    if (isValidPosition(position))
        addCountry(int(tmcCountryOfArea(getArea(position->m_x, position->m_y))), criteria);
}
