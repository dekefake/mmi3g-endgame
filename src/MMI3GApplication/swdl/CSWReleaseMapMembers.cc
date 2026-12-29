/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CSWReleaseEntry {
public:
    int m_0;
    CHBString m_4;
};

class CSWReleaseMap {
public:
    CSWReleaseEntry &doAt(int index) const __asm__("FUN_0868a868");
    const CHBString &versionNameAt(int index) const __asm__("FUN_0868a8c8");
};

const CHBString &CSWReleaseMap::versionNameAt(int index) const
{
    return doAt(index).m_4;
}
