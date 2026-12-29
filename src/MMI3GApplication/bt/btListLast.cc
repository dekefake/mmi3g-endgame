/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI16SBtListLastItem1EixEi=0x0883bbec */
#include "CHBList.h"

struct SBtListLastItem1 { int m_0; };
template <> SBtListLastItem1 &CHBList<SBtListLastItem1>::operator[](int i);
struct CBtListLast1 : CHBList<SBtListLastItem1> {
    SBtListLastItem1 &last() __asm__("FUN_0883bc24");
};
SBtListLastItem1 &CBtListLast1::last()
{
    return (*this)[m_count - 1];
}
