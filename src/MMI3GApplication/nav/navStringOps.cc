/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

struct SNavStringRec1 {
    SNavStringRec1 &operator=(const SNavStringRec1 &other) __asm__("FUN_08147918");

    CHBString m_str0;
    CHBString m_str4;
};

struct SNavStringRec2 {
    SNavStringRec2 &operator=(const SNavStringRec2 &other) __asm__("FUN_08db38c0");

    CHBString m_str0;
    CHBString m_str4;
    CHBString m_str8;
};
SNavStringRec1 &SNavStringRec1::operator=(const SNavStringRec1 &other)
{
    m_str0 = other.m_str0;
    m_str4 = other.m_str4;
    return *this;
}

SNavStringRec2 &SNavStringRec2::operator=(const SNavStringRec2 &other)
{
    m_str0 = other.m_str0;
    m_str4 = other.m_str4;
    m_str8 = other.m_str8;
    return *this;
}
