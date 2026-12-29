/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI16SHbListLastItem1EixEi=0x0806b67c _ZN7CHBListI16SHbListLastItem2EixEi=0x0855e87c _ZN7CHBListI16SHbListLastItem3EixEi=0x08777cb0 _ZN7CHBListI16SHbListLastItem4EixEi=0x08e78340 */
#include "CHBList.h"

struct SHbListLastItem1 { int m_0; };
template <> SHbListLastItem1 &CHBList<SHbListLastItem1>::operator[](int i);
struct CHbListLast1 : CHBList<SHbListLastItem1> {
    SHbListLastItem1 &last() __asm__("FUN_0806b6b0");
};
SHbListLastItem1 &CHbListLast1::last()
{
    return (*this)[m_count - 1];
}

struct SHbListLastItem2 { int m_0; };
template <> SHbListLastItem2 &CHBList<SHbListLastItem2>::operator[](int i);
struct CHbListLast2 : CHBList<SHbListLastItem2> {
    SHbListLastItem2 &last() __asm__("FUN_085638c8");
};
SHbListLastItem2 &CHbListLast2::last()
{
    return (*this)[m_count - 1];
}

struct SHbListLastItem3 { int m_0; };
template <> SHbListLastItem3 &CHBList<SHbListLastItem3>::operator[](int i);
struct CHbListLast3 : CHBList<SHbListLastItem3> {
    SHbListLastItem3 &last() __asm__("FUN_08777ce8");
};
SHbListLastItem3 &CHbListLast3::last()
{
    return (*this)[m_count - 1];
}

struct SHbListLastItem4 { int m_0; };
template <> SHbListLastItem4 &CHBList<SHbListLastItem4>::operator[](int i);
struct CHbListLast4 : CHBList<SHbListLastItem4> {
    SHbListLastItem4 &last() __asm__("FUN_08e78378");
};
SHbListLastItem4 &CHbListLast4::last()
{
    return (*this)[m_count - 1];
}
