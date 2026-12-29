/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class SLocalDeviceMapEntry;

class CLocalDeviceMap {
public:
    SLocalDeviceMapEntry &keyAt(int index) const __asm__("FUN_0808276c");
    const CHBString &nameAt(int index) const __asm__("FUN_080827a4");
};

class SLocalDeviceMapEntry {
public:
    int m_0;
    CHBString m_4;
};

const CHBString &CLocalDeviceMap::nameAt(int index) const
{
    return keyAt(index).m_4;
}
