/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHRINode.h"
#include "CWay.h"

int getCountryLevel(int country) __asm__("FUN_08ed05d0");

int countryExpansion(int country) __asm__("FUN_08ed05d0");

int CHRIWay::expansion() const
{
    int country = ((CWay *)this)->getCountry();
    if ((unsigned)(country - 65) > 49)
        return isAvailable();
    return countryExpansion(country) > 0;
}
