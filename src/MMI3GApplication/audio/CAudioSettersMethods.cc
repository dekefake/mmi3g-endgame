/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBMemoryStream.h"

class CAmpStreamProperty;

class CAmpStreamProperty {
public:
    CHBMemoryStream *value() __asm__("FUN_0809baa4");

    int m_0[3];
    CHBMemoryStream m_12;
};

CHBMemoryStream *CAmpStreamProperty::value()
{
    m_12.rewind();
    return &m_12;
}
