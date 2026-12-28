/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memcpy=0x08049910 _ZN11CStreetSpotC1Ev=0x082866dc */
#include "CRGRouteList.h"
#include "segmentPosition.h"

extern "C" void *memcpy(void *d, const void *s, unsigned int n);

struct SStreetSpot {
    int m_street;
    int m_index;
};

class CStreetSpot : public SStreetSpot {
public:
    CStreetSpot();
};

void readTwid(CRGRouteList *list, int index, int *twid, signed char *direction) __asm__("FUN_08298a90");
int isBlocked(CRGRouteList *list, int index) __asm__("FUN_0829756c");
int isPassable(CRGRouteList *list, int index) __asm__("FUN_082985bc");
int isJunction(CRGRouteList *list, int index) __asm__("FUN_0829857c");
int roadType(int attributes) __asm__("FUN_08296f6c");
SStreetSpot findJunction(void *unused, CRGRouteList *list, int start, int end, short isJunctionWanted) __asm__("FUN_08296fc0");

SStreetSpot findJunction(void *unused, CRGRouteList *list, int start, int end, short isJunctionWanted)
{
    signed char direction;
    SCrossing crossing;
    SRouteAttributes attributes;
    CStreetSpot spot;
    short segmentCount = 0;
    short junctionCount = 0;
    for (int index = start; index >= end && !list->isEnd(index); index--) {
        if (segmentCount > 30)
            break;
        if (junctionCount > 60 || isBlocked(list, index))
            break;
        if (!isPassable(list, index)) {
            CStreetSpot found;
            found.m_index = index;
            found.m_street = list->streetId(index);
            return found;
        }
        if (isJunctionWanted) {
            if (index <= 0)
                return spot;
            int twid;
            readTwid(list, index, &twid, &direction);
            int previousStreet = list->streetId(index - 1);
            if (!direction)
                direction = 1;
            else
                direction = 0;
            if (readCrossing(twid, direction, &crossing))
                return spot;
            for (short i = 0; i < crossing.m_count; i++) {
                const SSegmentPart *part = &crossing.m_parts[i];
                if (part->m_twid == crossing.m_part.m_twid)
                    continue;
                int isRestricted = part->m_restrictions & 0x20000;
                if (isRestricted)
                    continue;
                if ((part->m_attributes & 7) > 5u)
                    continue;
                if (part->m_twid == previousStreet)
                    continue;
                memcpy(&attributes, &part->m_attributes, sizeof(attributes));
                if (roadType(*(int *)&attributes)) {
                    CStreetSpot found;
                    found.m_index = index - 1;
                    found.m_street = list->streetId(index - 1);
                    return found;
                }
            }
        }
        if (isJunction(list, index))
            junctionCount++;
        else
            segmentCount++;
    }
    return spot;
}
