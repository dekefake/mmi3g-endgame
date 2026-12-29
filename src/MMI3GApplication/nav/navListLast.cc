/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI17SNavListLastItem1EixEi=0x08084aec _ZN7CHBListI17SNavListLastItem2EixEi=0x08162d44 _ZN7CHBListI17SNavListLastItem3EixEi=0x08112060 _ZN7CHBListI17SNavListLastItem4EixEi=0x08e5f4ac _ZN7CHBListI17SNavListLastItem5EixEi=0x08211a7c _ZN7CHBListI17SNavListLastItem6EixEi=0x08ea0e34 */
#include "CHBList.h"

struct SNavListLastItem1 { int m_0; };
template <> SNavListLastItem1 &CHBList<SNavListLastItem1>::operator[](int i);
struct CNavListLast1 : CHBList<SNavListLastItem1> {
    SNavListLastItem1 &last() __asm__("FUN_08084b20");
};
SNavListLastItem1 &CNavListLast1::last()
{
    return (*this)[m_count - 1];
}

struct SNavListLastItem2 { int m_0; };
template <> SNavListLastItem2 &CHBList<SNavListLastItem2>::operator[](int i);
struct CNavListLast2 : CHBList<SNavListLastItem2> {
    SNavListLastItem2 &last() __asm__("FUN_08162e0c");
};
SNavListLastItem2 &CNavListLast2::last()
{
    return (*this)[m_count - 1];
}

struct SNavListLastItem3 { int m_0; };
template <> SNavListLastItem3 &CHBList<SNavListLastItem3>::operator[](int i);
struct CNavListLast3 : CHBList<SNavListLastItem3> {
    SNavListLastItem3 &last() __asm__("FUN_0856413c");
};
SNavListLastItem3 &CNavListLast3::last()
{
    return (*this)[m_count - 1];
}

struct SNavListLastItem4 { int m_0; };
template <> SNavListLastItem4 &CHBList<SNavListLastItem4>::operator[](int i);
struct CNavListLast4 : CHBList<SNavListLastItem4> {
    SNavListLastItem4 &last() __asm__("FUN_08e5f4e4");
};
SNavListLastItem4 &CNavListLast4::last()
{
    return (*this)[m_count - 1];
}

struct SNavListLastItem5 { int m_0; };
template <> SNavListLastItem5 &CHBList<SNavListLastItem5>::operator[](int i);
struct CNavListLast5 : CHBList<SNavListLastItem5> {
    SNavListLastItem5 &last() __asm__("FUN_08ea0c88");
};
SNavListLastItem5 &CNavListLast5::last()
{
    return (*this)[m_count - 1];
}

struct SNavListLastItem6 { int m_0; };
template <> SNavListLastItem6 &CHBList<SNavListLastItem6>::operator[](int i);
struct CNavListLast6 : CHBList<SNavListLastItem6> {
    SNavListLastItem6 &last() __asm__("FUN_08ea0e6c");
};
SNavListLastItem6 &CNavListLast6::last()
{
    return (*this)[m_count - 1];
}
