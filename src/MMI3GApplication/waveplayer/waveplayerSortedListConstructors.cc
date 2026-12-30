/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21SWaveplayerSortedCmp1C1Ev=0x08543808 _ZN7CHBListI22SWaveplayerSortedItem1EC1Ev=0x085437b8 _ZN13CHBSortedListI22SWaveplayerSortedItem121SWaveplayerSortedCmp1EC2Ei=0x08543818 _ZN21SWaveplayerSortedCmp2C1Ev=0x08544e80 _ZN7CHBListI22SWaveplayerSortedItem2EC1Ev=0x08544e00 _ZN13CHBSortedListI22SWaveplayerSortedItem221SWaveplayerSortedCmp2EC2Ei=0x08544e90 _ZN21SWaveplayerSortedCmp3C1Ev=0x08544ed8 _ZN7CHBListI22SWaveplayerSortedItem3EC1Ev=0x08545718 _ZN13CHBSortedListI22SWaveplayerSortedItem321SWaveplayerSortedCmp3EC2Ei=0x08545738 _ZN21SWaveplayerSortedMap3C1Ev=0x08545768 _ZN21SWaveplayerSortedCmp4C1Ev=0x085488d0 _ZN7CHBListI22SWaveplayerSortedItem4EC1Ev=0x08548ac0 _ZN13CHBSortedListI22SWaveplayerSortedItem421SWaveplayerSortedCmp4EC2Ei=0x08548ae0 _ZN21SWaveplayerSortedCmp5C1Ev=0x08548bdc _ZN7CHBListI22SWaveplayerSortedItem5EC1Ei=0x08548b3c _ZN13CHBSortedListI22SWaveplayerSortedItem521SWaveplayerSortedCmp5EC2Eii=0x08548bec */
#include "CHBSortedListInit.h"

struct SWaveplayerSortedItem1 {
    int m_data[2];
};

struct SWaveplayerSortedCmp1 {
    SWaveplayerSortedCmp1();
};

template <> CHBList<SWaveplayerSortedItem1>::CHBList();
template CHBSortedList<SWaveplayerSortedItem1, SWaveplayerSortedCmp1>::CHBSortedList(int allowsDuplicates);

struct SWaveplayerSortedItem2 {
    int m_data[11];
};

struct SWaveplayerSortedCmp2 {
    SWaveplayerSortedCmp2();
};

template <> CHBList<SWaveplayerSortedItem2>::CHBList();
template CHBSortedList<SWaveplayerSortedItem2, SWaveplayerSortedCmp2>::CHBSortedList(int allowsDuplicates);

struct SWaveplayerSortedItem3 {
    int m_data[2];
};

struct SWaveplayerSortedCmp3 {
    SWaveplayerSortedCmp3();
};

template <> CHBList<SWaveplayerSortedItem3>::CHBList();
template CHBSortedList<SWaveplayerSortedItem3, SWaveplayerSortedCmp3>::CHBSortedList(int allowsDuplicates);
struct SWaveplayerSortedMap3 : CHBSortedList<SWaveplayerSortedItem3, SWaveplayerSortedCmp3> {
    SWaveplayerSortedMap3();
};
SWaveplayerSortedMap3::SWaveplayerSortedMap3() : CHBSortedList<SWaveplayerSortedItem3, SWaveplayerSortedCmp3>(0) {}

struct SWaveplayerSortedItem4 {
    int m_data[3];
};

struct SWaveplayerSortedCmp4 {
    SWaveplayerSortedCmp4();
};

template <> CHBList<SWaveplayerSortedItem4>::CHBList();
template CHBSortedList<SWaveplayerSortedItem4, SWaveplayerSortedCmp4>::CHBSortedList(int allowsDuplicates);

struct SWaveplayerSortedItem5 {
    int m_data[2];
};

struct SWaveplayerSortedCmp5 {
    SWaveplayerSortedCmp5();
};

template <> CHBList<SWaveplayerSortedItem5>::CHBList(int capacity);
template CHBSortedList<SWaveplayerSortedItem5, SWaveplayerSortedCmp5>::CHBSortedList(int allowsDuplicates, int capacity);
