/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

struct SDmsStringRec1 {
    SDmsStringRec1 &operator=(const SDmsStringRec1 &other) __asm__("FUN_08319498");

    CHBString m_str0;
    CHBString m_str4;
    CHBString m_str8;
};
SDmsStringRec1 &SDmsStringRec1::operator=(const SDmsStringRec1 &other)
{
    m_str0 = other.m_str0;
    m_str4 = other.m_str4;
    m_str8 = other.m_str8;
    return *this;
}
