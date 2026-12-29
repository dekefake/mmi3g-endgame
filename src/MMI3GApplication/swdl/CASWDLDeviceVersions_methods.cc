/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CASWDLDeviceVersionsC1ERK9CHBStringS2_S2_S2_S2_S2_S2_ii=0x08640f04 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_08639b78");

    CHBString m_0;
    CHBString m_4;
    int m_8;
    int m_12;
};

class CASWDLDeviceVersions {
public:
    CASWDLDeviceVersions(const CHBString &text, const CHBString &text2, const CHBString &text3, const CHBString &text4, const CHBString &text5, const CHBString &text6, const CHBString &text7, int value, int value2);

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    int m_28;
    int m_32;
};

SData &SData::operator=(const SData &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    return *this;
}

CASWDLDeviceVersions::CASWDLDeviceVersions(const CHBString &text, const CHBString &text2, const CHBString &text3, const CHBString &text4, const CHBString &text5, const CHBString &text6, const CHBString &text7, int value, int value2)
    : m_0(text), m_4(text2), m_8(text3), m_12(text4), m_16(text5), m_20(text6), m_24(text7), m_28(value), m_32(value2)
{
}
