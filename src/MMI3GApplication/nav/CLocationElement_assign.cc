/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CLocationElement.h"

CLocationElement &CLocationElement::operator=(const CLocationElement &other)
{
    if (this != &other) {
        m_type = other.m_type;
        m_format = other.m_format;
        m_text = other.m_text;
        m_position = other.m_position;
    }
    return *this;
}
