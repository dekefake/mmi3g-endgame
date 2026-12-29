/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SEngListItem4C1ERKS_=0x08fb933c */
#include "CHBString.h"

struct SEngListItem4 {
    SEngListItem4(const SEngListItem4 &other);
    SEngListItem4 &operator=(const SEngListItem4 &other) __asm__("FUN_08fb9300");

    CHBString m_0;
    CHBString m_4;
    int m_8;
};

SEngListItem4::SEngListItem4(const SEngListItem4 &other)
{
    *this = other;
}
