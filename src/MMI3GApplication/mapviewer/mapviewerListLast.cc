/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI23SMapviewerListLastItem1EixEi=0x0811e744 _ZN7CHBListI23SMapviewerListLastItem2EixEi=0x080c10d0 */
#include "CHBList.h"

struct SMapviewerListLastItem1 { int m_0; };
template <> SMapviewerListLastItem1 &CHBList<SMapviewerListLastItem1>::operator[](int i);
struct CMapviewerListLast1 : CHBList<SMapviewerListLastItem1> {
    SMapviewerListLastItem1 &last() __asm__("FUN_0811e780");
};
SMapviewerListLastItem1 &CMapviewerListLast1::last()
{
    return (*this)[m_count - 1];
}

struct SMapviewerListLastItem2 { int m_0; };
template <> SMapviewerListLastItem2 &CHBList<SMapviewerListLastItem2>::operator[](int i);
struct CMapviewerListLast2 : CHBList<SMapviewerListLastItem2> {
    SMapviewerListLastItem2 &last() __asm__("FUN_08d2fcc0");
};
SMapviewerListLastItem2 &CMapviewerListLast2::last()
{
    return (*this)[m_count - 1];
}
