/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

struct SMostStringRec1 {
    SMostStringRec1 &operator=(const SMostStringRec1 &other) __asm__("FUN_089d17ac");

    CHBString m_str0;
    CHBString m_str4;
};
SMostStringRec1 &SMostStringRec1::operator=(const SMostStringRec1 &other)
{
    m_str0 = other.m_str0;
    m_str4 = other.m_str4;
    return *this;
}
