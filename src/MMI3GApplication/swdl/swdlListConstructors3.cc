/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new -fno-optimize-sibling-calls */
/* asmtree-syms: _Znaj=0x0807e760 _ZN12SSwdlHandle1C1Ei=0x086878f4 _ZN7CHBListI12SSwdlHandle1EC1Ei=0x08688608 _ZN12SSwdlHandle2C1Ei=0x0868d958 _ZN7CHBListI12SSwdlHandle2EC1Ei=0x0868dd24 _ZN12SSwdlHandle3C1Ei=0x0868d968 _ZN7CHBListI12SSwdlHandle3EC1Ei=0x0868de14 _ZN12SSwdlHandle4C1Ei=0x0868f45c _ZN7CHBListI12SSwdlHandle4EC1Ei=0x0868f828 _ZN12SSwdlHandle5C1Ei=0x0868f46c _ZN7CHBListI12SSwdlHandle5EC1Ei=0x0868f918 _ZN12SSwdlHandle6C1Ei=0x086928d8 _ZN7CHBListI12SSwdlHandle6EC1Ei=0x08692efc _ZN12SSwdlHandle7C1Ei=0x0869280a _ZN7CHBListI12SSwdlHandle7EC1Ei=0x08692f8c _ZN12SSwdlHandle8C1Ei=0x08692884 _ZN7CHBListI12SSwdlHandle8EC1Ei=0x08693098 _ZN12SSwdlHandle9C1Ei=0x08692848 _ZN7CHBListI12SSwdlHandle9EC1Ei=0x08693128 _ZN13SSwdlHandle10C1Ei=0x086956b0 _ZN7CHBListI13SSwdlHandle10EC1Ei=0x08695cd4 _ZN13SSwdlHandle11C1Ei=0x086955e2 _ZN7CHBListI13SSwdlHandle11EC1Ei=0x08695d64 _ZN13SSwdlHandle12C1Ei=0x0869565c _ZN7CHBListI13SSwdlHandle12EC1Ei=0x08695e70 _ZN13SSwdlHandle13C1Ei=0x08695620 _ZN7CHBListI13SSwdlHandle13EC1Ei=0x08695f00 _ZN13SSwdlHandle14C1Ei=0x086df714 _ZN7CHBListI13SSwdlHandle14EC1Ei=0x086df980 _ZN13SSwdlHandle15C1Ei=0x086e1c40 _ZN7CHBListI13SSwdlHandle15EC1Ei=0x086e1cb0 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SSwdlHandle1 {
    int m_value;
    SSwdlHandle1(int value = 0);
    ~SSwdlHandle1();
};
template CHBList<SSwdlHandle1>::CHBList(int capacity);

struct SSwdlHandle2 {
    int m_value;
    SSwdlHandle2(int value = 0);
    ~SSwdlHandle2();
};
template CHBList<SSwdlHandle2>::CHBList(int capacity);

struct SSwdlHandle3 {
    int m_value;
    SSwdlHandle3(int value = 0);
    ~SSwdlHandle3();
};
template CHBList<SSwdlHandle3>::CHBList(int capacity);

struct SSwdlHandle4 {
    int m_value;
    SSwdlHandle4(int value = 0);
    ~SSwdlHandle4();
};
template CHBList<SSwdlHandle4>::CHBList(int capacity);

struct SSwdlHandle5 {
    int m_value;
    SSwdlHandle5(int value = 0);
    ~SSwdlHandle5();
};
template CHBList<SSwdlHandle5>::CHBList(int capacity);

struct SSwdlHandle6 {
    int m_value;
    SSwdlHandle6(int value = 0);
    ~SSwdlHandle6();
};
template CHBList<SSwdlHandle6>::CHBList(int capacity);

struct SSwdlHandle7 {
    int m_value;
    SSwdlHandle7(int value = 0);
    ~SSwdlHandle7();
};
template CHBList<SSwdlHandle7>::CHBList(int capacity);

struct SSwdlHandle8 {
    int m_value;
    SSwdlHandle8(int value = 0);
    ~SSwdlHandle8();
};
template CHBList<SSwdlHandle8>::CHBList(int capacity);

struct SSwdlHandle9 {
    int m_value;
    SSwdlHandle9(int value = 0);
    ~SSwdlHandle9();
};
template CHBList<SSwdlHandle9>::CHBList(int capacity);

struct SSwdlHandle10 {
    int m_value;
    SSwdlHandle10(int value = 0);
    ~SSwdlHandle10();
};
template CHBList<SSwdlHandle10>::CHBList(int capacity);

struct SSwdlHandle11 {
    int m_value;
    SSwdlHandle11(int value = 0);
    ~SSwdlHandle11();
};
template CHBList<SSwdlHandle11>::CHBList(int capacity);

struct SSwdlHandle12 {
    int m_value;
    SSwdlHandle12(int value = 0);
    ~SSwdlHandle12();
};
template CHBList<SSwdlHandle12>::CHBList(int capacity);

struct SSwdlHandle13 {
    int m_value;
    SSwdlHandle13(int value = 0);
    ~SSwdlHandle13();
};
template CHBList<SSwdlHandle13>::CHBList(int capacity);

struct SSwdlHandle14 {
    int m_value;
    SSwdlHandle14(int value = 0);
    ~SSwdlHandle14();
};
template CHBList<SSwdlHandle14>::CHBList(int capacity);

struct SSwdlHandle15 {
    int m_value;
    SSwdlHandle15(int value = 0);
    ~SSwdlHandle15();
};
template CHBList<SSwdlHandle15>::CHBList(int capacity);
