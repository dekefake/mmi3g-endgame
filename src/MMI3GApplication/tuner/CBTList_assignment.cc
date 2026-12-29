/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class SData {
public:
    int update(const SData *) __asm__("FUN_0847662c");

    char m_data0[12];
};

class SData2 {
public:
    SData2 &operator=(const SData2 &other) __asm__("FUN_08476674");

    int m_0;
    int m_4;
    CHBString m_8;
    SData m_12;
    SData m_24;
};

SData2 &SData2::operator=(const SData2 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12.update(&other.m_12);
    m_24.update(&other.m_24);
    return *this;
}
