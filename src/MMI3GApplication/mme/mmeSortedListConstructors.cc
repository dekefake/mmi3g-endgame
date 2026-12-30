/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SMmeSortedCmp1C1Ev=0x085c10dc _ZN7CHBListI15SMmeSortedItem1EC1Ei=0x085c2738 _ZN13CHBSortedListI15SMmeSortedItem114SMmeSortedCmp1EC2Eii=0x085c27a8 _ZN14SMmeSortedCmp2C1Ev=0x087719fc _ZN7CHBListI15SMmeSortedItem2EC1Ev=0x087719ac _ZN13CHBSortedListI15SMmeSortedItem214SMmeSortedCmp2EC2Ei=0x08771a0c _ZN14SMmeSortedCmp3C1Ev=0x087b4464 _ZN7CHBListI15SMmeSortedItem3EC1Ev=0x087b4414 _ZN13CHBSortedListI15SMmeSortedItem314SMmeSortedCmp3EC2Ei=0x087b4474 _ZN14SMmeSortedCmp4C1Ev=0x087bcf5c _ZN7CHBListI15SMmeSortedItem4EC1Ei=0x087bcebc _ZN13CHBSortedListI15SMmeSortedItem414SMmeSortedCmp4EC2Eii=0x087bcf6c _ZN14SMmeSortedCmp5C1Ev=0x087bd29c _ZN7CHBListI15SMmeSortedItem5EC1Ev=0x087bd24c _ZN13CHBSortedListI15SMmeSortedItem514SMmeSortedCmp5EC2Ei=0x087bd2ac _ZN14SMmeSortedCmp6C1Ev=0x087cb2e8 _ZN7CHBListI15SMmeSortedItem6EC1Ev=0x087cb348 _ZN13CHBSortedListI15SMmeSortedItem614SMmeSortedCmp6EC2Ei=0x087cb458 _ZN14SMmeSortedMap6C1Ev=0x087cb488 _ZN14SMmeSortedCmp7C1Ev=0x087d7e38 _ZN7CHBListI15SMmeSortedItem7EC1Ev=0x087d7de8 _ZN13CHBSortedListI15SMmeSortedItem714SMmeSortedCmp7EC2Ei=0x087d7e48 _ZN14SMmeSortedMap7C1Ev=0x087d7e78 _ZN14SMmeSortedCmp8C1Ev=0x087d9420 _ZN7CHBListI15SMmeSortedItem8EC1Ev=0x087d93d0 _ZN13CHBSortedListI15SMmeSortedItem814SMmeSortedCmp8EC2Ei=0x087d9430 _ZN14SMmeSortedMap8C1Ev=0x087d9460 */
#include "CHBSortedListInit.h"

struct SMmeSortedItem1 {
    int m_data[2];
};

struct SMmeSortedCmp1 {
    SMmeSortedCmp1();
};

template <> CHBList<SMmeSortedItem1>::CHBList(int capacity);
template CHBSortedList<SMmeSortedItem1, SMmeSortedCmp1>::CHBSortedList(int allowsDuplicates, int capacity);

struct SMmeSortedItem2 {
    int m_data[5];
};

struct SMmeSortedCmp2 {
    SMmeSortedCmp2();
};

template <> CHBList<SMmeSortedItem2>::CHBList();
template CHBSortedList<SMmeSortedItem2, SMmeSortedCmp2>::CHBSortedList(int allowsDuplicates);

struct SMmeSortedItem3 {
    int m_data[5];
};

struct SMmeSortedCmp3 {
    SMmeSortedCmp3();
};

template <> CHBList<SMmeSortedItem3>::CHBList();
template CHBSortedList<SMmeSortedItem3, SMmeSortedCmp3>::CHBSortedList(int allowsDuplicates);

struct SMmeSortedItem4 {
    int m_data[9];
};

struct SMmeSortedCmp4 {
    SMmeSortedCmp4();
};

template <> CHBList<SMmeSortedItem4>::CHBList(int capacity);
template CHBSortedList<SMmeSortedItem4, SMmeSortedCmp4>::CHBSortedList(int allowsDuplicates, int capacity);

struct SMmeSortedItem5 {
    int m_data[5];
};

struct SMmeSortedCmp5 {
    SMmeSortedCmp5();
};

template <> CHBList<SMmeSortedItem5>::CHBList();
template CHBSortedList<SMmeSortedItem5, SMmeSortedCmp5>::CHBSortedList(int allowsDuplicates);

struct SMmeSortedItem6 {
    int m_data[3];
};

struct SMmeSortedCmp6 {
    SMmeSortedCmp6();
};

template <> CHBList<SMmeSortedItem6>::CHBList();
template CHBSortedList<SMmeSortedItem6, SMmeSortedCmp6>::CHBSortedList(int allowsDuplicates);
struct SMmeSortedMap6 : CHBSortedList<SMmeSortedItem6, SMmeSortedCmp6> {
    SMmeSortedMap6();
};
SMmeSortedMap6::SMmeSortedMap6() : CHBSortedList<SMmeSortedItem6, SMmeSortedCmp6>(0) {}

struct SMmeSortedItem7 {
    int m_data[5];
};

struct SMmeSortedCmp7 {
    SMmeSortedCmp7();
};

template <> CHBList<SMmeSortedItem7>::CHBList();
template CHBSortedList<SMmeSortedItem7, SMmeSortedCmp7>::CHBSortedList(int allowsDuplicates);
struct SMmeSortedMap7 : CHBSortedList<SMmeSortedItem7, SMmeSortedCmp7> {
    SMmeSortedMap7();
};
SMmeSortedMap7::SMmeSortedMap7() : CHBSortedList<SMmeSortedItem7, SMmeSortedCmp7>(0) {}

struct SMmeSortedItem8 {
    int m_data[5];
};

struct SMmeSortedCmp8 {
    SMmeSortedCmp8();
};

template <> CHBList<SMmeSortedItem8>::CHBList();
template CHBSortedList<SMmeSortedItem8, SMmeSortedCmp8>::CHBSortedList(int allowsDuplicates);
struct SMmeSortedMap8 : CHBSortedList<SMmeSortedItem8, SMmeSortedCmp8> {
    SMmeSortedMap8();
};
SMmeSortedMap8::SMmeSortedMap8() : CHBSortedList<SMmeSortedItem8, SMmeSortedCmp8>(0) {}
