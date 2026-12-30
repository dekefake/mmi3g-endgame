/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SHbListItem58C1ERKS_=0x085f71a8 */
#include "CHBString.h"

class SHbListItem58 {
public:
    SHbListItem58(const SHbListItem58 &other);
    SHbListItem58 &operator=(const SHbListItem58 &other) __asm__("FUN_085f7180");

    char m_unused0[4];
    CHBString m_4;
};

SHbListItem58::SHbListItem58(const SHbListItem58 &other)
{
    *this = other;
}
