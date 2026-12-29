/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15SDiagSortedCmp1C1Ev=0x086f2b28 _ZN7CHBListI16SDiagSortedItem1EC1Ei=0x086f27a0 _ZN13CHBSortedListI16SDiagSortedItem115SDiagSortedCmp1EC2Eii=0x086f2b38 _ZN15SDiagSortedCmp2C1Ev=0x086f2b84 _ZN7CHBListI16SDiagSortedItem2EC1Ev=0x086f2bb4 _ZN13CHBSortedListI16SDiagSortedItem215SDiagSortedCmp2EC2Ei=0x086f2bd4 _ZN15SDiagSortedCmp3C1Ev=0x08fd7670 _ZN7CHBListI16SDiagSortedItem3EC1Ev=0x08fd7694 _ZN13CHBSortedListI16SDiagSortedItem315SDiagSortedCmp3EC2Ei=0x08fd76b4 _ZN15SDiagSortedMap3C1Ev=0x08fd76e4 _ZN15SDiagSortedCmp4C1Ev=0x08fd773c _ZN7CHBListI16SDiagSortedItem4EC1Ev=0x08fd771c _ZN13CHBSortedListI16SDiagSortedItem415SDiagSortedCmp4EC2Ei=0x08fd774c _ZN15SDiagSortedMap4C1Ev=0x08fd777c _ZN15SDiagSortedCmp5C1Ev=0x08fd936c _ZN7CHBListI16SDiagSortedItem5EC1Ev=0x08fd97f8 _ZN13CHBSortedListI16SDiagSortedItem515SDiagSortedCmp5EC2Ei=0x08fd9818 _ZN15SDiagSortedCmp6C1Ev=0x093a63d8 _ZN7CHBListI16SDiagSortedItem6EC1Ev=0x093a63b8 _ZN13CHBSortedListI16SDiagSortedItem615SDiagSortedCmp6EC2Ei=0x093a63e8 _ZN15SDiagSortedCmp7C1Ev=0x093a7cd8 _ZN7CHBListI16SDiagSortedItem7EC1Ev=0x093a7b58 _ZN13CHBSortedListI16SDiagSortedItem715SDiagSortedCmp7EC2Ei=0x093a7ce8 _ZN15SDiagSortedMap7C1Ev=0x093a7d18 _ZN15SDiagSortedCmp8C1Ev=0x093b43b8 _ZN7CHBListI16SDiagSortedItem8EC1Ev=0x093b4224 _ZN13CHBSortedListI16SDiagSortedItem815SDiagSortedCmp8EC2Ei=0x093b43c8 */
#include "CHBSortedListInit.h"

struct SDiagSortedItem1 {
    int m_data[3];
};

struct SDiagSortedCmp1 {
    SDiagSortedCmp1();
};

template <> CHBList<SDiagSortedItem1>::CHBList(int capacity);
template CHBSortedList<SDiagSortedItem1, SDiagSortedCmp1>::CHBSortedList(int allowsDuplicates, int capacity);

struct SDiagSortedItem2 {
    int m_data[2];
};

struct SDiagSortedCmp2 {
    SDiagSortedCmp2();
};

template <> CHBList<SDiagSortedItem2>::CHBList();
template CHBSortedList<SDiagSortedItem2, SDiagSortedCmp2>::CHBSortedList(int allowsDuplicates);

struct SDiagSortedItem3 {
    int m_data[2];
};

struct SDiagSortedCmp3 {
    SDiagSortedCmp3();
};

template <> CHBList<SDiagSortedItem3>::CHBList();
template CHBSortedList<SDiagSortedItem3, SDiagSortedCmp3>::CHBSortedList(int allowsDuplicates);
struct SDiagSortedMap3 : CHBSortedList<SDiagSortedItem3, SDiagSortedCmp3> {
    SDiagSortedMap3();
};
SDiagSortedMap3::SDiagSortedMap3() : CHBSortedList<SDiagSortedItem3, SDiagSortedCmp3>(0) {}

struct SDiagSortedItem4 {
    int m_data[5];
};

struct SDiagSortedCmp4 {
    SDiagSortedCmp4();
};

template <> CHBList<SDiagSortedItem4>::CHBList();
template CHBSortedList<SDiagSortedItem4, SDiagSortedCmp4>::CHBSortedList(int allowsDuplicates);
struct SDiagSortedMap4 : CHBSortedList<SDiagSortedItem4, SDiagSortedCmp4> {
    SDiagSortedMap4();
};
SDiagSortedMap4::SDiagSortedMap4() : CHBSortedList<SDiagSortedItem4, SDiagSortedCmp4>(0) {}

struct SDiagSortedItem5 {
    int m_data[2];
};

struct SDiagSortedCmp5 {
    SDiagSortedCmp5();
};

template <> CHBList<SDiagSortedItem5>::CHBList();
template CHBSortedList<SDiagSortedItem5, SDiagSortedCmp5>::CHBSortedList(int allowsDuplicates);

struct SDiagSortedItem6 {
    int m_data[2];
};

struct SDiagSortedCmp6 {
    SDiagSortedCmp6();
};

template <> CHBList<SDiagSortedItem6>::CHBList();
template CHBSortedList<SDiagSortedItem6, SDiagSortedCmp6>::CHBSortedList(int allowsDuplicates);

struct SDiagSortedItem7 {
    int m_data[6];
};

struct SDiagSortedCmp7 {
    SDiagSortedCmp7();
};

template <> CHBList<SDiagSortedItem7>::CHBList();
template CHBSortedList<SDiagSortedItem7, SDiagSortedCmp7>::CHBSortedList(int allowsDuplicates);
struct SDiagSortedMap7 : CHBSortedList<SDiagSortedItem7, SDiagSortedCmp7> {
    SDiagSortedMap7();
};
SDiagSortedMap7::SDiagSortedMap7() : CHBSortedList<SDiagSortedItem7, SDiagSortedCmp7>(0) {}

struct SDiagSortedItem8 {
    int m_data[2];
};

struct SDiagSortedCmp8 {
    SDiagSortedCmp8();
};

template <> CHBList<SDiagSortedItem8>::CHBList();
template CHBSortedList<SDiagSortedItem8, SDiagSortedCmp8>::CHBSortedList(int allowsDuplicates);
