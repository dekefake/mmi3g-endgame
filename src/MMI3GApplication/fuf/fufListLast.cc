/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI17SFufListLastItem1EixEi=0x08e5e830 _ZN7CHBListI17SFufListLastItem2EixEi=0x08e5f414 _ZN7CHBListI17SFufListLastItem3EixEi=0x08e60a74 _ZN7CHBListI17SFufListLastItem4EixEi=0x08e61584 _ZN7CHBListI17SFufListLastItem5EixEi=0x08e61428 _ZN7CHBListI17SFufListLastItem6EixEi=0x08e63404 _ZN7CHBListI17SFufListLastItem7EixEi=0x08e67720 _ZN7CHBListI17SFufListLastItem8EixEi=0x08e67864 _ZN7CHBListI17SFufListLastItem9EixEi=0x08e6c6f4 _ZN7CHBListI18SFufListLastItem10EixEi=0x08e6d424 _ZN7CHBListI18SFufListLastItem11EixEi=0x08e6f6a4 _ZN7CHBListI18SFufListLastItem12EixEi=0x08e6fa18 _ZN7CHBListI18SFufListLastItem13EixEi=0x08e76ad4 _ZN7CHBListI18SFufListLastItem14EixEi=0x08e774a4 */
#include "CHBList.h"

struct SFufListLastItem1 { int m_0; };
template <> SFufListLastItem1 &CHBList<SFufListLastItem1>::operator[](int i);
struct CFufListLast1 : CHBList<SFufListLastItem1> {
    SFufListLastItem1 &last() __asm__("FUN_08e5e868");
};
SFufListLastItem1 &CFufListLast1::last()
{
    return (*this)[m_count - 1];
}

struct SFufListLastItem2 { int m_0; };
template <> SFufListLastItem2 &CHBList<SFufListLastItem2>::operator[](int i);
struct CFufListLast2 : CHBList<SFufListLastItem2> {
    SFufListLastItem2 &last() __asm__("FUN_08e5f44c");
};
SFufListLastItem2 &CFufListLast2::last()
{
    return (*this)[m_count - 1];
}

struct SFufListLastItem3 { int m_0; };
template <> SFufListLastItem3 &CHBList<SFufListLastItem3>::operator[](int i);
struct CFufListLast3 : CHBList<SFufListLastItem3> {
    SFufListLastItem3 &last() __asm__("FUN_08e60aac");
};
SFufListLastItem3 &CFufListLast3::last()
{
    return (*this)[m_count - 1];
}

struct SFufListLastItem4 { int m_0; };
template <> SFufListLastItem4 &CHBList<SFufListLastItem4>::operator[](int i);
struct CFufListLast4 : CHBList<SFufListLastItem4> {
    SFufListLastItem4 &last() __asm__("FUN_08e615bc");
};
SFufListLastItem4 &CFufListLast4::last()
{
    return (*this)[m_count - 1];
}

struct SFufListLastItem5 { int m_0; };
template <> SFufListLastItem5 &CHBList<SFufListLastItem5>::operator[](int i);
struct CFufListLast5 : CHBList<SFufListLastItem5> {
    SFufListLastItem5 &last() __asm__("FUN_08e63270");
};
SFufListLastItem5 &CFufListLast5::last()
{
    return (*this)[m_count - 1];
}

struct SFufListLastItem6 { int m_0; };
template <> SFufListLastItem6 &CHBList<SFufListLastItem6>::operator[](int i);
struct CFufListLast6 : CHBList<SFufListLastItem6> {
    SFufListLastItem6 &last() __asm__("FUN_08e6343c");
};
SFufListLastItem6 &CFufListLast6::last()
{
    return (*this)[m_count - 1];
}

struct SFufListLastItem7 { int m_0; };
template <> SFufListLastItem7 &CHBList<SFufListLastItem7>::operator[](int i);
struct CFufListLast7 : CHBList<SFufListLastItem7> {
    SFufListLastItem7 &last() __asm__("FUN_08e67754");
};
SFufListLastItem7 &CFufListLast7::last()
{
    return (*this)[m_count - 1];
}

struct SFufListLastItem8 { int m_0; };
template <> SFufListLastItem8 &CHBList<SFufListLastItem8>::operator[](int i);
struct CFufListLast8 : CHBList<SFufListLastItem8> {
    SFufListLastItem8 &last() __asm__("FUN_08e67898");
};
SFufListLastItem8 &CFufListLast8::last()
{
    return (*this)[m_count - 1];
}

struct SFufListLastItem9 { int m_0; };
template <> SFufListLastItem9 &CHBList<SFufListLastItem9>::operator[](int i);
struct CFufListLast9 : CHBList<SFufListLastItem9> {
    SFufListLastItem9 &last() __asm__("FUN_08e6c728");
};
SFufListLastItem9 &CFufListLast9::last()
{
    return (*this)[m_count - 1];
}

struct SFufListLastItem10 { int m_0; };
template <> SFufListLastItem10 &CHBList<SFufListLastItem10>::operator[](int i);
struct CFufListLast10 : CHBList<SFufListLastItem10> {
    SFufListLastItem10 &last() __asm__("FUN_08e6d45c");
};
SFufListLastItem10 &CFufListLast10::last()
{
    return (*this)[m_count - 1];
}

struct SFufListLastItem11 { int m_0; };
template <> SFufListLastItem11 &CHBList<SFufListLastItem11>::operator[](int i);
struct CFufListLast11 : CHBList<SFufListLastItem11> {
    SFufListLastItem11 &last() __asm__("FUN_08e6f6dc");
};
SFufListLastItem11 &CFufListLast11::last()
{
    return (*this)[m_count - 1];
}

struct SFufListLastItem12 { int m_0; };
template <> SFufListLastItem12 &CHBList<SFufListLastItem12>::operator[](int i);
struct CFufListLast12 : CHBList<SFufListLastItem12> {
    SFufListLastItem12 &last() __asm__("FUN_08e6fa50");
};
SFufListLastItem12 &CFufListLast12::last()
{
    return (*this)[m_count - 1];
}

struct SFufListLastItem13 { int m_0; };
template <> SFufListLastItem13 &CHBList<SFufListLastItem13>::operator[](int i);
struct CFufListLast13 : CHBList<SFufListLastItem13> {
    SFufListLastItem13 &last() __asm__("FUN_08e76b08");
};
SFufListLastItem13 &CFufListLast13::last()
{
    return (*this)[m_count - 1];
}

struct SFufListLastItem14 { int m_0; };
template <> SFufListLastItem14 &CHBList<SFufListLastItem14>::operator[](int i);
struct CFufListLast14 : CHBList<SFufListLastItem14> {
    SFufListLastItem14 &last() __asm__("FUN_08e774dc");
};
SFufListLastItem14 &CFufListLast14::last()
{
    return (*this)[m_count - 1];
}
