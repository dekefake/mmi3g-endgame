/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI17SSmsListLastItem1EixEi=0x08968180 _ZN7CHBListI17SSmsListLastItem2EixEi=0x0896cb8c */
#include "CHBList.h"

struct SSmsListLastItem1 { int m_0; };
template <> SSmsListLastItem1 &CHBList<SSmsListLastItem1>::operator[](int i);
struct CSmsListLast1 : CHBList<SSmsListLastItem1> {
    SSmsListLastItem1 &last() __asm__("FUN_089681b8");
};
SSmsListLastItem1 &CSmsListLast1::last()
{
    return (*this)[m_count - 1];
}

struct SSmsListLastItem2 { int m_0; };
template <> SSmsListLastItem2 &CHBList<SSmsListLastItem2>::operator[](int i);
struct CSmsListLast2 : CHBList<SSmsListLastItem2> {
    SSmsListLastItem2 &last() __asm__("FUN_0896cbc0");
};
SSmsListLastItem2 &CSmsListLast2::last()
{
    return (*this)[m_count - 1];
}
