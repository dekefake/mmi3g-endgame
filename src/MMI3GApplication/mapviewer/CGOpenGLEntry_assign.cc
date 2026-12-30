/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -DCHBSTRING_INLINE_COMPARE_ASSIGN -Isrc/MMI3GApplication/hb */

extern "C" int strcmp(const char *left, const char *right);
#include "CHBString.h"

struct CGOpenGLValue {
    int m_value;
};

struct CGOpenGLEntry {
    CGOpenGLEntry &operator=(const CGOpenGLEntry &other) __asm__("FUN_08d0d530");

    CHBString m_name;
    CGOpenGLValue m_value;
};

CGOpenGLEntry &CGOpenGLEntry::operator=(const CGOpenGLEntry &other)
{
    if (this != &other) {
        m_name = other.m_name;
        m_value = other.m_value;
    }
    return *this;
}
