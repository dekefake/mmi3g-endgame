/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

extern const char distanceFormat[] __asm__("s_0948aee4");
extern const char bargraphFormat[] __asm__("s_0948aef4");

class CGManeuverDistance {
public:
    CHBString toString() const __asm__("FUN_08339250");
    int operator==(const CGManeuverDistance &distance) const __asm__("FUN_083392f4");

private:
    int m_distance;
    int m_isBargraphValid;
    unsigned char m_bargraph;
};

CHBString CGManeuverDistance::toString() const
{
    CHBString text;
    text.format(distanceFormat, m_distance);
    CHBString bargraph;
    if (m_isBargraphValid)
        bargraph.format(bargraphFormat, m_bargraph);
    text += bargraph;
    text.trim();
    return text;
}

int CGManeuverDistance::operator==(const CGManeuverDistance &distance) const
{
    return m_bargraph == distance.m_bargraph && m_distance == distance.m_distance &&
           m_isBargraphValid == distance.m_isBargraphValid;
}
