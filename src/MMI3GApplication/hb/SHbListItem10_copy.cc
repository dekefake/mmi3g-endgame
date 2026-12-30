/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SHbListItem10C1ERKS_=0x080ed738 _ZN9CHBStringC1ERKS_=0x08078b38 memcpy=0x08049910 */
#include "CHBString.h"

struct SHbCode {
    char m_letters[3];
};

struct SHbListItem10 {
    SHbListItem10(const SHbListItem10 &item);

    int m_0;
    int m_4;
    int m_8;
    SHbCode m_first;
    SHbCode m_second;
    CHBString m_text;
};

SHbListItem10::SHbListItem10(const SHbListItem10 &item)
    : m_0(item.m_0), m_4(item.m_4), m_8(item.m_8), m_first(item.m_first), m_second(item.m_second), m_text(item.m_text)
{
}
