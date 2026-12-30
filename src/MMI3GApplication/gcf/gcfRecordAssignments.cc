/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class SGcfRecord {
public:
    SGcfRecord &operator=(const SGcfRecord &other) __asm__("FUN_08f72b20");

    CHBString m_value;
    int m_state;
};

SGcfRecord &SGcfRecord::operator=(const SGcfRecord &other)
{
    if (this != &other) {
        m_value = other.m_value;
        m_state = other.m_state;
    }
    return *this;
}
