/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN11CStreetSpotC1Ev=0x082866dc */
#include "CRGRouteList.h"

class CStreetSpot {
public:
    CStreetSpot();

    int m_street;
    int m_index;
};

int isBlocked(CRGRouteList *list, int index) __asm__("FUN_0829756c");
int isJunction(CRGRouteList *list, int index) __asm__("FUN_0829857c");
int isPassable(CRGRouteList *list, int index) __asm__("FUN_082985bc");
CStreetSpot findStreetEnd(void *unused, CRGRouteList *list, int first) __asm__("FUN_08296e68");

static inline int previous(int index, int first)
{
    if (index > first)
        return index - 1;
    return index;
}

static inline CStreetSpot streetAt(CRGRouteList *list, int index)
{
    CStreetSpot spot;
    spot.m_index = index;
    spot.m_street = list->streetId(index);
    return spot;
}

CStreetSpot findStreetEnd(void *unused, CRGRouteList *list, int first)
{
    short junctions = 0;
    short passed = 0;
    int wasJunction = isJunction(list, first);
    int index = first;
    bool isFound = false;
    while (!list->isEnd(index)) {
        if (passed > 30)
            break;
        if (junctions > 60)
            break;
        if (isBlocked(list, index))
            break;
        if (!wasJunction && isJunction(list, index) && junctions) {
            index = previous(index, first);
            isFound = true;
            break;
        }
        wasJunction = isJunction(list, index) != 0;
        if (wasJunction) {
            junctions++;
        } else if (isPassable(list, index)) {
            passed++;
        } else {
            isFound = true;
            break;
        }
        index++;
    }
    if (!isFound && index > first) {
        index--;
        if (list->isSkipped(index))
            isFound = true;
    }
    if (isFound)
        return streetAt(list, index);
    return CStreetSpot();
}
