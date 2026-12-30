/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBMemoryStream.h"

class CVideoFeatureEntry;

class CVideoFeatureEntry {
public:
    CVideoFeatureEntry &operator=(const CVideoFeatureEntry &other) __asm__("FUN_0842c79c");

    signed char m_0;
    signed char m_1;
    CHBMemoryStream m_4;
};

CVideoFeatureEntry &CVideoFeatureEntry::operator=(const CVideoFeatureEntry &other)
{
    m_0 = other.m_0;
    m_1 = other.m_1;
    m_4 = other.m_4;
    return *this;
}
