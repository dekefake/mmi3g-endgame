/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/xaclib -fno-rtti */
#include "xacTypes.h"

struct SXacViaPlace {
    SXacPoint m_point;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    unsigned char m_radius;
};

int xacIsOutside(const SXacViaPlace *place, const SXacPoint *point) __asm__("FUN_08f47768");
unsigned long long xacSquareDistance(const SXacPoint *from, const SXacPoint *to) __asm__("FUN_08f4779c");
unsigned int squareRoot(unsigned long long value) __asm__("FUN_09382efc");
int xacCheckVia(const SXacViaPlace *place, const SXacPoint *from, const SXacPoint *to, unsigned long long distance,
                unsigned long long limit) __asm__("FUN_08f477fc");

static inline unsigned long long scaled(unsigned long long distance)
{
    return distance << 10;
}

int xacCheckVia(const SXacViaPlace *place, const SXacPoint *from, const SXacPoint *to, unsigned long long distance,
                unsigned long long limit)
{
    int radius = place->m_radius;
    if (radius >= 1 && radius <= 249 && distance > (unsigned long long)((long long)(radius * radius) * 100000000))
        return -1;
    if (!xacIsOutside(place, from) && !xacIsOutside(place, to)) {
        unsigned long long fromDistance = xacSquareDistance(from, &place->m_point);
        unsigned long long toDistance = xacSquareDistance(&place->m_point, to);
        unsigned long long first = scaled(fromDistance);
        unsigned long long second = scaled(toDistance);
        unsigned long long shorter;
        unsigned long long longer;
        if (first < second) {
            shorter = first;
            longer = second;
        } else {
            shorter = second;
            longer = first;
        }
        if (shorter * 2 + first + second <= limit) {
            if (longer * 2 + first + second > limit) {
                unsigned long long firstRoot = squareRoot(first);
                unsigned long long secondRoot = squareRoot(second);
                if (limit < firstRoot * secondRoot * 2 + first + second)
                    return -1;
            }
            if (radius == 0)
                return 0;
            if (radius > 250)
                return 0;
            if ((radius <= 20) & (distance >= 100000000))
                return 0;
            if ((radius < 50) & (distance >= 400000000))
                return 0;
            if ((radius <= 250) & (distance >= 900000000))
                return 0;
        }
    }
    return -1;
}
