/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/tmc -Isrc/MMI3GApplication/navcore/names -Isrc/MMI3GApplication/hb */
#include "CLim.h"

int CLimFilter::isCategory(int kind) const
{
    return kind >= 1282 && kind <= 4094 || kind >= 17 && kind <= 97 || (unsigned)(kind - 16384) <= 4095;
}
