/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

struct SMmeStringRec1 {
    SMmeStringRec1 &operator=(const SMmeStringRec1 &other) __asm__("FUN_0845acb4");

    CHBString m_str0;
    CHBString m_str4;
};

struct SMmeStringRec2 {
    SMmeStringRec2 &operator=(const SMmeStringRec2 &other) __asm__("FUN_0845d0a0");

    CHBString m_str0;
    CHBString m_str4;
};
SMmeStringRec1 &SMmeStringRec1::operator=(const SMmeStringRec1 &other)
{
    m_str0 = other.m_str0;
    m_str4 = other.m_str4;
    return *this;
}

SMmeStringRec2 &SMmeStringRec2::operator=(const SMmeStringRec2 &other)
{
    m_str0 = other.m_str0;
    m_str4 = other.m_str4;
    return *this;
}
