/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CNavResult3I9CHBStringS0_S0_EC1Ev=0x08db1208 _ZN11CNavResult5It9CHBStringiS0_iEC1Ev=0x08db0438 */
#include "CHBString.h"

template <class A, class B, class C> struct CNavResult3 {
    CNavResult3();

    A m_1;
    B m_2;
    C m_3;
};

template <class A, class B, class C, class D, class E> struct CNavResult5 {
    CNavResult5();

    A m_1;
    B m_2;
    C m_3;
    D m_4;
    E m_5;
};

template <class A, class B, class C> CNavResult3<A, B, C>::CNavResult3()
{
}

template <class A, class B, class C, class D, class E> CNavResult5<A, B, C, D, E>::CNavResult5()
{
}

template struct CNavResult3<CHBString, CHBString, CHBString>;
template struct CNavResult5<unsigned short, CHBString, int, CHBString, int>;
