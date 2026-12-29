/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CHBString.h"

extern const char directionFormat[] __asm__("s_0948aecc");

class CGManeuverDirection {
public:
    CHBString toString() const __asm__("FUN_083391a8");
    int operator==(const CGManeuverDirection &direction) const __asm__("FUN_08339200");

private:
    unsigned char m_relative;
    unsigned char m_absolute;
};

CHBString CGManeuverDirection::toString() const
{
    CHBString text;
    text.format(directionFormat, m_relative, m_absolute);
    return text;
}

int CGManeuverDirection::operator==(const CGManeuverDirection &direction) const
{
    return m_relative == direction.m_relative && m_absolute == direction.m_absolute;
}
