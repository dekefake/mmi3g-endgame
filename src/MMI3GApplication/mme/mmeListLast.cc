/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI17SMmeListLastItem1EixEi=0x083eb9e8 _ZN7CHBListI17SMmeListLastItem2EixEi=0x08777c78 _ZN7CHBListI17SMmeListLastItem3EixEi=0x0877793c _ZN7CHBListI17SMmeListLastItem4EixEi=0x0878c9b8 _ZN7CHBListI17SMmeListLastItem5EixEi=0x083fea48 _ZN7CHBListI17SMmeListLastItem6EixEi=0x087b5dac */
#include "CHBList.h"

struct SMmeListLastItem1 { int m_0; };
template <> SMmeListLastItem1 &CHBList<SMmeListLastItem1>::operator[](int i);
struct CMmeListLast1 : CHBList<SMmeListLastItem1> {
    SMmeListLastItem1 &last() __asm__("FUN_083eba20");
};
SMmeListLastItem1 &CMmeListLast1::last()
{
    return (*this)[m_count - 1];
}

struct SMmeListLastItem2 { int m_0; };
template <> SMmeListLastItem2 &CHBList<SMmeListLastItem2>::operator[](int i);
struct CMmeListLast2 : CHBList<SMmeListLastItem2> {
    SMmeListLastItem2 &last() __asm__("FUN_08784ff8");
};
SMmeListLastItem2 &CMmeListLast2::last()
{
    return (*this)[m_count - 1];
}

struct SMmeListLastItem3 { int m_0; };
template <> SMmeListLastItem3 &CHBList<SMmeListLastItem3>::operator[](int i);
struct CMmeListLast3 : CHBList<SMmeListLastItem3> {
    SMmeListLastItem3 &last() __asm__("FUN_087851a8");
};
SMmeListLastItem3 &CMmeListLast3::last()
{
    return (*this)[m_count - 1];
}

struct SMmeListLastItem4 { int m_0; };
template <> SMmeListLastItem4 &CHBList<SMmeListLastItem4>::operator[](int i);
struct CMmeListLast4 : CHBList<SMmeListLastItem4> {
    SMmeListLastItem4 &last() __asm__("FUN_0878c9f0");
};
SMmeListLastItem4 &CMmeListLast4::last()
{
    return (*this)[m_count - 1];
}

struct SMmeListLastItem5 { int m_0; };
template <> SMmeListLastItem5 &CHBList<SMmeListLastItem5>::operator[](int i);
struct CMmeListLast5 : CHBList<SMmeListLastItem5> {
    SMmeListLastItem5 &last() __asm__("FUN_0878cb3c");
};
SMmeListLastItem5 &CMmeListLast5::last()
{
    return (*this)[m_count - 1];
}

struct SMmeListLastItem6 { int m_0; };
template <> SMmeListLastItem6 &CHBList<SMmeListLastItem6>::operator[](int i);
struct CMmeListLast6 : CHBList<SMmeListLastItem6> {
    SMmeListLastItem6 &last() __asm__("FUN_087b5f88");
};
SMmeListLastItem6 &CMmeListLast6::last()
{
    return (*this)[m_count - 1];
}
