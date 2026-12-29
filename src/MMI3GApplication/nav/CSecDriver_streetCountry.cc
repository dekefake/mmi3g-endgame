/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/navcore/kdv */
#include "CSecDriver.h"
#include "kdvAreas.h"

int tmcCountryOfArea(int area) __asm__("FUN_0827e02c");

int CSecDriver::streetCountry(int street) const
{
    return tmcCountryOfArea(areaOfTwid((unsigned)street >> 16));
}
