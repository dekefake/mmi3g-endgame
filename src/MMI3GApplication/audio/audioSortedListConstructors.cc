/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16SAudioSortedCmp1C1Ev=0x0807ccbc _ZN7CHBListI17SAudioSortedItem1EC1Ev=0x0807cbc0 _ZN13CHBSortedListI17SAudioSortedItem116SAudioSortedCmp1EC2Ei=0x0807cccc _ZN16SAudioSortedMap1C1Ev=0x0807ccfc _ZN16SAudioSortedCmp2C1Ev=0x085d72f4 _ZN7CHBListI17SAudioSortedItem2EC1Ev=0x085d7320 _ZN13CHBSortedListI17SAudioSortedItem216SAudioSortedCmp2EC2Ei=0x085d7340 */
#include "CHBSortedListInit.h"

struct SAudioSortedItem1 {
    int m_data[2];
};

struct SAudioSortedCmp1 {
    SAudioSortedCmp1();
};

template <> CHBList<SAudioSortedItem1>::CHBList();
template CHBSortedList<SAudioSortedItem1, SAudioSortedCmp1>::CHBSortedList(int allowsDuplicates);
struct SAudioSortedMap1 : CHBSortedList<SAudioSortedItem1, SAudioSortedCmp1> {
    SAudioSortedMap1();
};
SAudioSortedMap1::SAudioSortedMap1() : CHBSortedList<SAudioSortedItem1, SAudioSortedCmp1>(0) {}

struct SAudioSortedItem2 {
    int m_data[7];
};

struct SAudioSortedCmp2 {
    SAudioSortedCmp2();
};

template <> CHBList<SAudioSortedItem2>::CHBList();
template CHBSortedList<SAudioSortedItem2, SAudioSortedCmp2>::CHBSortedList(int allowsDuplicates);
