/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SHbStringRec4C1ERKS_=0x0908eccc _ZN13SHbStringRec5C1ERKS_=0x0908ed1c _ZN13SHbStringRec6C1ERKS_=0x0908ed30 _ZN13SHbStringRec7C1ERKS_=0x0908ed44 _ZN13SHbStringRec8C1ERKS_=0x0908ed58 _ZN13SHbStringRec9C1ERKS_=0x090b0a94 _ZN14SHbStringRec10C1ERKS_=0x090e4cc0 _ZN14SHbStringRec11C1ERKS_=0x090e4f6c _ZN14SHbStringRec12C1ERKS_=0x090e4f94 _ZN14SHbStringRec13C1ERKS_=0x090e5024 _ZN14SHbStringRec14C1ERKS_=0x090e5088 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

struct SHbStringRec1 {
    SHbStringRec1 &operator=(const SHbStringRec1 &other) __asm__("FUN_083d0efc");

    CHBString m_str0;
    CHBString m_str4;
    CHBString m_str8;
};

struct SHbStringRec2 {
    SHbStringRec2 &operator=(const SHbStringRec2 &other) __asm__("FUN_085871a4");

    CHBString m_str0;
    CHBString m_str4;
    CHBString m_str8;
    CHBString m_str12;
};

struct SHbStringRec3 {
    SHbStringRec3 &operator=(const SHbStringRec3 &other) __asm__("FUN_08d9ee84");

    CHBString m_str0;
    CHBString m_str4;
};

struct SHbStringRec4 {
    SHbStringRec4(const SHbStringRec4 &other);

    CHBString m_str0;
};

struct SHbStringRec5 {
    SHbStringRec5(const SHbStringRec5 &other);

    CHBString m_str0;
};

struct SHbStringRec6 {
    SHbStringRec6(const SHbStringRec6 &other);

    CHBString m_str0;
};

struct SHbStringRec7 {
    SHbStringRec7(const SHbStringRec7 &other);

    CHBString m_str0;
};

struct SHbStringRec8 {
    SHbStringRec8(const SHbStringRec8 &other);

    CHBString m_str0;
};

struct SHbStringRec9 {
    SHbStringRec9(const SHbStringRec9 &other);

    CHBString m_str0;
};

struct SHbStringRec10 {
    SHbStringRec10(const SHbStringRec10 &other);

    CHBString m_str0;
};

struct SHbStringRec11 {
    SHbStringRec11(const SHbStringRec11 &other);

    CHBString m_str0;
};

struct SHbStringRec12 {
    SHbStringRec12(const SHbStringRec12 &other);

    CHBString m_str0;
};

struct SHbStringRec13 {
    SHbStringRec13(const SHbStringRec13 &other);

    CHBString m_str0;
};

struct SHbStringRec14 {
    SHbStringRec14(const SHbStringRec14 &other);

    CHBString m_str0;
};
SHbStringRec1 &SHbStringRec1::operator=(const SHbStringRec1 &other)
{
    m_str0 = other.m_str0;
    m_str4 = other.m_str4;
    m_str8 = other.m_str8;
    return *this;
}

SHbStringRec2 &SHbStringRec2::operator=(const SHbStringRec2 &other)
{
    m_str0 = other.m_str0;
    m_str4 = other.m_str4;
    m_str8 = other.m_str8;
    m_str12 = other.m_str12;
    return *this;
}

SHbStringRec3 &SHbStringRec3::operator=(const SHbStringRec3 &other)
{
    m_str0 = other.m_str0;
    m_str4 = other.m_str4;
    return *this;
}

SHbStringRec4::SHbStringRec4(const SHbStringRec4 &other) : m_str0(other.m_str0)
{
}

SHbStringRec5::SHbStringRec5(const SHbStringRec5 &other) : m_str0(other.m_str0)
{
}

SHbStringRec6::SHbStringRec6(const SHbStringRec6 &other) : m_str0(other.m_str0)
{
}

SHbStringRec7::SHbStringRec7(const SHbStringRec7 &other) : m_str0(other.m_str0)
{
}

SHbStringRec8::SHbStringRec8(const SHbStringRec8 &other) : m_str0(other.m_str0)
{
}

SHbStringRec9::SHbStringRec9(const SHbStringRec9 &other) : m_str0(other.m_str0)
{
}

SHbStringRec10::SHbStringRec10(const SHbStringRec10 &other) : m_str0(other.m_str0)
{
}

SHbStringRec11::SHbStringRec11(const SHbStringRec11 &other) : m_str0(other.m_str0)
{
}

SHbStringRec12::SHbStringRec12(const SHbStringRec12 &other) : m_str0(other.m_str0)
{
}

SHbStringRec13::SHbStringRec13(const SHbStringRec13 &other) : m_str0(other.m_str0)
{
}

SHbStringRec14::SHbStringRec14(const SHbStringRec14 &other) : m_str0(other.m_str0)
{
}
