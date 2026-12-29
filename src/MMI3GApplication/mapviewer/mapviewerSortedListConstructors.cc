/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20SMapviewerSortedCmp1C1Ev=0x0807429e _ZN7CHBListI21SMapviewerSortedItem1EC1Ev=0x08074270 _ZN13CHBSortedListI21SMapviewerSortedItem120SMapviewerSortedCmp1EC2Ei=0x080742ac _ZN20SMapviewerSortedMap1C1Ev=0x080742dc _ZN20SMapviewerSortedCmp2C1Ev=0x08074328 _ZN7CHBListI21SMapviewerSortedItem2EC1Ev=0x08074308 _ZN13CHBSortedListI21SMapviewerSortedItem220SMapviewerSortedCmp2EC2Ei=0x08074338 _ZN20SMapviewerSortedCmp3C1Ev=0x08074290 _ZN7CHBListI21SMapviewerSortedItem3EC1Ev=0x08074394 _ZN13CHBSortedListI21SMapviewerSortedItem320SMapviewerSortedCmp3EC2Ei=0x080743b4 _ZN20SMapviewerSortedMap3C1Ev=0x080743e4 _ZN20SMapviewerSortedCmp4C1Ev=0x080826fc _ZN7CHBListI21SMapviewerSortedItem4EC1Ev=0x08082684 _ZN13CHBSortedListI21SMapviewerSortedItem420SMapviewerSortedCmp4EC2Ei=0x0808270c _ZN20SMapviewerSortedMap4C1Ev=0x08082754 _ZN20SMapviewerSortedCmp5C1Ev=0x0808b1c4 _ZN7CHBListI21SMapviewerSortedItem5EC1Ev=0x0808b1a4 _ZN13CHBSortedListI21SMapviewerSortedItem520SMapviewerSortedCmp5EC2Ei=0x0808b1d4 _ZN20SMapviewerSortedMap5C1Ev=0x0808b21c _ZN20SMapviewerSortedCmp6C1Ev=0x08d5c088 _ZN7CHBListI21SMapviewerSortedItem6EC1Ei=0x08d5bde0 _ZN13CHBSortedListI21SMapviewerSortedItem620SMapviewerSortedCmp6EC2Eii=0x08d5c098 */
#include "CHBSortedListInit.h"

struct SMapviewerSortedItem1 {
    int m_data[2];
};

struct SMapviewerSortedCmp1 {
    SMapviewerSortedCmp1();
};

template <> CHBList<SMapviewerSortedItem1>::CHBList();
template CHBSortedList<SMapviewerSortedItem1, SMapviewerSortedCmp1>::CHBSortedList(int allowsDuplicates);
struct SMapviewerSortedMap1 : CHBSortedList<SMapviewerSortedItem1, SMapviewerSortedCmp1> {
    SMapviewerSortedMap1();
};
SMapviewerSortedMap1::SMapviewerSortedMap1() : CHBSortedList<SMapviewerSortedItem1, SMapviewerSortedCmp1>(0) {}

struct SMapviewerSortedItem2 {
    int m_data[2];
};

struct SMapviewerSortedCmp2 {
    SMapviewerSortedCmp2();
};

template <> CHBList<SMapviewerSortedItem2>::CHBList();
template CHBSortedList<SMapviewerSortedItem2, SMapviewerSortedCmp2>::CHBSortedList(int allowsDuplicates);

struct SMapviewerSortedItem3 {
    int m_data[2];
};

struct SMapviewerSortedCmp3 {
    SMapviewerSortedCmp3();
};

template <> CHBList<SMapviewerSortedItem3>::CHBList();
template CHBSortedList<SMapviewerSortedItem3, SMapviewerSortedCmp3>::CHBSortedList(int allowsDuplicates);
struct SMapviewerSortedMap3 : CHBSortedList<SMapviewerSortedItem3, SMapviewerSortedCmp3> {
    SMapviewerSortedMap3();
};
SMapviewerSortedMap3::SMapviewerSortedMap3() : CHBSortedList<SMapviewerSortedItem3, SMapviewerSortedCmp3>(0) {}

struct SMapviewerSortedItem4 {
    int m_data[3];
};

struct SMapviewerSortedCmp4 {
    SMapviewerSortedCmp4();
};

template <> CHBList<SMapviewerSortedItem4>::CHBList();
template CHBSortedList<SMapviewerSortedItem4, SMapviewerSortedCmp4>::CHBSortedList(int allowsDuplicates);
struct SMapviewerSortedMap4 : CHBSortedList<SMapviewerSortedItem4, SMapviewerSortedCmp4> {
    SMapviewerSortedMap4();
};
SMapviewerSortedMap4::SMapviewerSortedMap4() : CHBSortedList<SMapviewerSortedItem4, SMapviewerSortedCmp4>(0) {}

struct SMapviewerSortedItem5 {
    int m_data[1];
};

struct SMapviewerSortedCmp5 {
    SMapviewerSortedCmp5();
};

template <> CHBList<SMapviewerSortedItem5>::CHBList();
template CHBSortedList<SMapviewerSortedItem5, SMapviewerSortedCmp5>::CHBSortedList(int allowsDuplicates);
struct SMapviewerSortedMap5 : CHBSortedList<SMapviewerSortedItem5, SMapviewerSortedCmp5> {
    SMapviewerSortedMap5();
};
SMapviewerSortedMap5::SMapviewerSortedMap5() : CHBSortedList<SMapviewerSortedItem5, SMapviewerSortedCmp5>(1) {}

struct SMapviewerSortedItem6 {
    int m_data[2];
};

struct SMapviewerSortedCmp6 {
    SMapviewerSortedCmp6();
};

template <> CHBList<SMapviewerSortedItem6>::CHBList(int capacity);
template CHBSortedList<SMapviewerSortedItem6, SMapviewerSortedCmp6>::CHBSortedList(int allowsDuplicates, int capacity);
