/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15SDtcpSortedCmp1C1Ev=0x08438b10 _ZN7CHBListI16SDtcpSortedItem1EC1Ev=0x08438ac0 _ZN13CHBSortedListI16SDtcpSortedItem115SDtcpSortedCmp1EC2Ei=0x08438b20 _ZN15SDtcpSortedCmp2C1Ev=0x08438b98 _ZN7CHBListI16SDtcpSortedItem2EC1Ev=0x084392dc _ZN13CHBSortedListI16SDtcpSortedItem215SDtcpSortedCmp2EC2Ei=0x084392fc _ZN15SDtcpSortedCmp3C1Ev=0x08438bd8 _ZN7CHBListI16SDtcpSortedItem3EC1Ev=0x08439378 _ZN13CHBSortedListI16SDtcpSortedItem315SDtcpSortedCmp3EC2Ei=0x08439398 _ZN15SDtcpSortedCmp4C1Ev=0x0843f7d8 _ZN7CHBListI16SDtcpSortedItem4EC1Ev=0x0843f758 _ZN13CHBSortedListI16SDtcpSortedItem415SDtcpSortedCmp4EC2Ei=0x0843f7e8 _ZN15SDtcpSortedCmp5C1Ev=0x0843f830 _ZN7CHBListI16SDtcpSortedItem5EC1Ev=0x0843f854 _ZN13CHBSortedListI16SDtcpSortedItem515SDtcpSortedCmp5EC2Ei=0x0843f874 */
#include "CHBSortedListInit.h"

struct SDtcpSortedItem1 {
    int m_data[2];
};

struct SDtcpSortedCmp1 {
    SDtcpSortedCmp1();
};

template <> CHBList<SDtcpSortedItem1>::CHBList();
template CHBSortedList<SDtcpSortedItem1, SDtcpSortedCmp1>::CHBSortedList(int allowsDuplicates);

struct SDtcpSortedItem2 {
    int m_data[2];
};

struct SDtcpSortedCmp2 {
    SDtcpSortedCmp2();
};

template <> CHBList<SDtcpSortedItem2>::CHBList();
template CHBSortedList<SDtcpSortedItem2, SDtcpSortedCmp2>::CHBSortedList(int allowsDuplicates);

struct SDtcpSortedItem3 {
    int m_data[3];
};

struct SDtcpSortedCmp3 {
    SDtcpSortedCmp3();
};

template <> CHBList<SDtcpSortedItem3>::CHBList();
template CHBSortedList<SDtcpSortedItem3, SDtcpSortedCmp3>::CHBSortedList(int allowsDuplicates);

struct SDtcpSortedItem4 {
    int m_data[2];
};

struct SDtcpSortedCmp4 {
    SDtcpSortedCmp4();
};

template <> CHBList<SDtcpSortedItem4>::CHBList();
template CHBSortedList<SDtcpSortedItem4, SDtcpSortedCmp4>::CHBSortedList(int allowsDuplicates);

struct SDtcpSortedItem5 {
    int m_data[2];
};

struct SDtcpSortedCmp5 {
    SDtcpSortedCmp5();
};

template <> CHBList<SDtcpSortedItem5>::CHBList();
template CHBSortedList<SDtcpSortedItem5, SDtcpSortedCmp5>::CHBSortedList(int allowsDuplicates);
