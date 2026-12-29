/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"



CHBString &CHBString::append(const char *s)
{
    if (s && *s)
        return *this += s;
    return *this;
}
