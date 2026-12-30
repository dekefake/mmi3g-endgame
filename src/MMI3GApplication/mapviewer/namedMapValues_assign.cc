/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */

#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CHBString.h"

class CGNamedMapValue2 {
public:
    CGNamedMapValue2 &operator=(const CGNamedMapValue2 &other) __asm__("FUN_08cf786c");

private:
    CHBString m_name;
    int m_4;
    int m_8;
};

class CGNamedMapValue3 {
public:
    CGNamedMapValue3 &operator=(const CGNamedMapValue3 &other) __asm__("FUN_08cf815c");

private:
    CHBString m_name;
    int m_4;
    int m_8;
    int m_12;
};

class CGNamedMapValue4 {
public:
    CGNamedMapValue4 &operator=(const CGNamedMapValue4 &other) __asm__("FUN_08cf8730");

private:
    CHBString m_name;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CGNamedMapValue2 &CGNamedMapValue2::operator=(const CGNamedMapValue2 &other)
{
    if (this != &other) {
        m_name = other.m_name;
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

CGNamedMapValue3 &CGNamedMapValue3::operator=(const CGNamedMapValue3 &other)
{
    if (this != &other) {
        m_name = other.m_name;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
    }
    return *this;
}

CGNamedMapValue4 &CGNamedMapValue4::operator=(const CGNamedMapValue4 &other)
{
    if (this != &other) {
        m_name = other.m_name;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
    }
    return *this;
}
