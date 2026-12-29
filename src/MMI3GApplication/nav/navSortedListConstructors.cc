/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SNavSortedCmp1C1Ev=0x08156e9c _ZN7CHBListI15SNavSortedItem1EC1Ev=0x08156e7c _ZN13CHBSortedListI15SNavSortedItem114SNavSortedCmp1EC2Ei=0x08156eac _ZN14SNavSortedCmp2C1Ev=0x081c9004 _ZN7CHBListI15SNavSortedItem2EC1Ev=0x081c8fe4 _ZN13CHBSortedListI15SNavSortedItem214SNavSortedCmp2EC2Ei=0x081c9014 _ZN14SNavSortedCmp3C1Ev=0x081c905c _ZN7CHBListI15SNavSortedItem3EC1Ev=0x081c9088 _ZN13CHBSortedListI15SNavSortedItem314SNavSortedCmp3EC2Ei=0x081c90a8 _ZN14SNavSortedCmp4C1Ev=0x0868a694 _ZN7CHBListI15SNavSortedItem4EC1Ev=0x0868ad24 _ZN13CHBSortedListI15SNavSortedItem414SNavSortedCmp4EC2Ei=0x0868ad44 _ZN14SNavSortedCmp5C1Ev=0x0868a72c _ZN7CHBListI15SNavSortedItem5EC1Ev=0x0868ada4 _ZN13CHBSortedListI15SNavSortedItem514SNavSortedCmp5EC2Ei=0x0868adc4 _ZN14SNavSortedMap5C1Ev=0x0868adf4 _ZN14SNavSortedCmp6C1Ev=0x0861dc04 _ZN7CHBListI15SNavSortedItem6EC1Ei=0x08ddf394 _ZN13CHBSortedListI15SNavSortedItem614SNavSortedCmp6EC2Eii=0x08ddf404 _ZN14SNavSortedCmp7C1Ev=0x08de2f40 _ZN7CHBListI15SNavSortedItem7EC1Ei=0x08de2e88 _ZN13CHBSortedListI15SNavSortedItem714SNavSortedCmp7EC2Eii=0x08de2f50 */
#include "CHBSortedListInit.h"

struct SNavSortedItem1 {
    int m_data[7];
};

struct SNavSortedCmp1 {
    SNavSortedCmp1();
};

template <> CHBList<SNavSortedItem1>::CHBList();
template CHBSortedList<SNavSortedItem1, SNavSortedCmp1>::CHBSortedList(int allowsDuplicates);

struct SNavSortedItem2 {
    int m_data[7];
};

struct SNavSortedCmp2 {
    SNavSortedCmp2();
};

template <> CHBList<SNavSortedItem2>::CHBList();
template CHBSortedList<SNavSortedItem2, SNavSortedCmp2>::CHBSortedList(int allowsDuplicates);

struct SNavSortedItem3 {
    int m_data[8];
};

struct SNavSortedCmp3 {
    SNavSortedCmp3();
};

template <> CHBList<SNavSortedItem3>::CHBList();
template CHBSortedList<SNavSortedItem3, SNavSortedCmp3>::CHBSortedList(int allowsDuplicates);

struct SNavSortedItem4 {
    int m_data[5];
};

struct SNavSortedCmp4 {
    SNavSortedCmp4();
};

template <> CHBList<SNavSortedItem4>::CHBList();
template CHBSortedList<SNavSortedItem4, SNavSortedCmp4>::CHBSortedList(int allowsDuplicates);

struct SNavSortedItem5 {
    int m_data[2];
};

struct SNavSortedCmp5 {
    SNavSortedCmp5();
};

template <> CHBList<SNavSortedItem5>::CHBList();
template CHBSortedList<SNavSortedItem5, SNavSortedCmp5>::CHBSortedList(int allowsDuplicates);
struct SNavSortedMap5 : CHBSortedList<SNavSortedItem5, SNavSortedCmp5> {
    SNavSortedMap5();
};
SNavSortedMap5::SNavSortedMap5() : CHBSortedList<SNavSortedItem5, SNavSortedCmp5>(0) {}

struct SNavSortedItem6 {
    int m_data[2];
};

struct SNavSortedCmp6 {
    SNavSortedCmp6();
};

template <> CHBList<SNavSortedItem6>::CHBList(int capacity);
template CHBSortedList<SNavSortedItem6, SNavSortedCmp6>::CHBSortedList(int allowsDuplicates, int capacity);

struct SNavSortedItem7 {
    int m_data[6];
};

struct SNavSortedCmp7 {
    SNavSortedCmp7();
};

template <> CHBList<SNavSortedItem7>::CHBList(int capacity);
template CHBSortedList<SNavSortedItem7, SNavSortedCmp7>::CHBSortedList(int allowsDuplicates, int capacity);
