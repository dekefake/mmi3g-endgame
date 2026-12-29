/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CNavTitledValue.h"

extern const char s_format[] __asm__("s_093ecbac");

CHBString CNavTitledValue::toString() const
{
    CHBString text;
    text.format(s_format, m_title.c_str(), m_value.c_str());
    return text;
}
