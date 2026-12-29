/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SHbListItem80C1ERKS_=0x0907be0c _ZN13SHbListItem81C1ERKS_=0x0907c0bc _ZN13SHbListItem83C1ERKS_=0x0907bf74 */
#include "CHBString.h"

class SHbListItem80 {
public:
    SHbListItem80(const SHbListItem80 &other);
    SHbListItem80 &operator=(const SHbListItem80 &other) __asm__("FUN_0907bdb8");

    char m_unused0[8];
    CHBString m_8;
};

class SHbListItem83 {
public:
    SHbListItem83(const SHbListItem83 &other);
    SHbListItem83 &operator=(const SHbListItem83 &other) __asm__("FUN_0907bf20");

    char m_unused0[8];
    CHBString m_8;
};

class SHbListItem81 {
public:
    SHbListItem81(const SHbListItem81 &other);
    SHbListItem81 &operator=(const SHbListItem81 &other) __asm__("FUN_0907c07c");

    char m_unused0[8];
    CHBString m_8;
};

SHbListItem80::SHbListItem80(const SHbListItem80 &other)
{
    *this = other;
}

SHbListItem83::SHbListItem83(const SHbListItem83 &other)
{
    *this = other;
}

SHbListItem81::SHbListItem81(const SHbListItem81 &other)
{
    *this = other;
}
