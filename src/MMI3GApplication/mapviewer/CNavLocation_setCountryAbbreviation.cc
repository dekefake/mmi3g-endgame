/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CGZoomCtrl.h"
#include "CLocation.h"

void insertEntry(CNavLocation *location, int index, int field, const CHBString &text) __asm__("FUN_08344478");

void CNavLocation::setCountryAbbreviation(const CHBString &abbreviation)
{
    int index = indexOf(1);
    if (index >= 0)
        insertEntry(this, index + 1, 263, abbreviation);
}
