/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CRouteTextC1Ev=0x08227294 */
#include "CManeuverListCalculator.h"
#include "navTrace.h"

extern char maneuverListError[] __asm__("d_09b0dad8");
extern const char s_negativeStart[] __asm__("s_09422850");
extern const char s_negativeEnd[] __asm__("s_09422898");

int readWay(int way, CRouteText *text, int type, int isRoad, const CRouteText &other) __asm__("FUN_08223ad0");

enum {
    ENTRY_LINK = 16,
    TIME_OPTION = 63,
    LINK_FLAGS = 0x8001
};

void CManeuverListCalculator::updateSegment(CRouteIterator *iterator, CManeuverRouteList *list)
{
    list->m_maneuver.complete();
    if (list->m_maneuver.isLast()) {
        iterator->seek(m_index);
        int index = iterator->index();
        int link = iterator->link();
        list->addLink(ENTRY_LINK, link, index, 0, 0, CRouteText(), roadOf(iterator->segment()));
        CRouteText text;
        readWay(link & ~LINK_FLAGS, &text, 0, 0, CRouteText());
        list->setText(text);
        list->addPosition(link, index, 0, 0);
    } else {
        const CListManeuver &maneuver = list->m_maneuver;
        int offset = iterator->offset();
        bool isReverse = maneuver.m_start.m_isReverse == 1;
        int link = maneuver.m_start.m_link | isReverse;
        int index = maneuver.m_first;
        int distance = maneuver.m_start.m_distance - offset;
        if (distance < 0) {
            navTrace(maneuverListError, s_negativeStart, distance);
            distance = 0;
        }
        iterator->seek(index);
        int time = iterator->time(TIME_OPTION);
        CRouteText text;
        readWay(*list->m_maneuver.m_entry.road(), &text, 0, 0, CRouteText());
        list->addLink(ENTRY_LINK, link, index, distance, time, text, roadOf(iterator->segment()));
        list->setPosition(list->m_maneuver.m_end.m_segment);
        bool isEndReverse = maneuver.m_end.m_isReverse == 1;
        int endLink = maneuver.m_end.m_link | isEndReverse;
        int endIndex = maneuver.m_end.m_index;
        int endDistance = maneuver.m_length - offset;
        if (endDistance < 0) {
            navTrace(maneuverListError, s_negativeEnd, endDistance);
            endDistance = 0;
        }
        iterator->seek(endIndex);
        int endTime = iterator->time(TIME_OPTION);
        CRouteText endText;
        readWay(*list->m_maneuver.m_exit.road(), &endText, 0, 0, CRouteText());
        list->setText(endText);
        list->addPosition(endLink, endIndex, endDistance, endTime);
    }
}
