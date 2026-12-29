/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SHbSortedCmp1C1Ev=0x08052d78 _ZN7CHBListI14SHbSortedItem1EC1Ev=0x08052d28 _ZN13CHBSortedListI14SHbSortedItem113SHbSortedCmp1EC2Ei=0x08052d88 _ZN13SHbSortedCmp2C1Ev=0x0806f0dc _ZN7CHBListI14SHbSortedItem2EC1Ev=0x0806efb8 _ZN13CHBSortedListI14SHbSortedItem213SHbSortedCmp2EC2Ei=0x0806f0ec _ZN13SHbSortedCmp3C1Ev=0x0808f320 _ZN7CHBListI14SHbSortedItem3EC1Ev=0x0808f100 _ZN13CHBSortedListI14SHbSortedItem313SHbSortedCmp3EC2Ei=0x0808f330 _ZN13SHbSortedCmp4C1Ev=0x080a4f3c _ZN7CHBListI14SHbSortedItem4EC1Ev=0x080a4c38 _ZN13CHBSortedListI14SHbSortedItem413SHbSortedCmp4EC2Ei=0x080a4f4c _ZN13SHbSortedCmp5C1Ev=0x083d1c98 _ZN7CHBListI14SHbSortedItem5EC1Ei=0x083d1ab8 _ZN13CHBSortedListI14SHbSortedItem513SHbSortedCmp5EC2Eii=0x083d1ca8 _ZN13SHbSortedCmp6C1Ev=0x08419cd0 _ZN7CHBListI14SHbSortedItem6EC1Ev=0x08419cb0 _ZN13CHBSortedListI14SHbSortedItem613SHbSortedCmp6EC2Ei=0x08419ce0 _ZN13SHbSortedMap6C1Ev=0x08419d28 _ZN13SHbSortedCmp7C1Ev=0x087d00a4 _ZN7CHBListI14SHbSortedItem7EC1Ev=0x087d0054 _ZN13CHBSortedListI14SHbSortedItem713SHbSortedCmp7EC2Ei=0x087d00b4 _ZN13SHbSortedMap7C1Ev=0x087d00e4 _ZN13SHbSortedCmp8C1Ev=0x088ded48 _ZN7CHBListI14SHbSortedItem8EC1Ev=0x088dec60 _ZN13CHBSortedListI14SHbSortedItem813SHbSortedCmp8EC2Ei=0x088ded58 _ZN13SHbSortedMap8C1Ev=0x088ded88 _ZN13SHbSortedCmp9C1Ev=0x08e5f5cc _ZN7CHBListI14SHbSortedItem9EC1Ei=0x08e5f664 _ZN13CHBSortedListI14SHbSortedItem913SHbSortedCmp9EC2Eii=0x08e5f6cc _ZN14SHbSortedCmp10C1Ev=0x08f60470 _ZN7CHBListI15SHbSortedItem10EC1Ei=0x08f6057c _ZN13CHBSortedListI15SHbSortedItem1014SHbSortedCmp10EC2Eii=0x08f605ec */
#include "CHBSortedListInit.h"

struct SHbSortedItem1 {
    int m_data[2];
};

struct SHbSortedCmp1 {
    SHbSortedCmp1();
};

template <> CHBList<SHbSortedItem1>::CHBList();
template CHBSortedList<SHbSortedItem1, SHbSortedCmp1>::CHBSortedList(int allowsDuplicates);

struct SHbSortedItem2 {
    int m_data[5];
};

struct SHbSortedCmp2 {
    SHbSortedCmp2();
};

template <> CHBList<SHbSortedItem2>::CHBList();
template CHBSortedList<SHbSortedItem2, SHbSortedCmp2>::CHBSortedList(int allowsDuplicates);

struct SHbSortedItem3 {
    int m_data[2];
};

struct SHbSortedCmp3 {
    SHbSortedCmp3();
};

template <> CHBList<SHbSortedItem3>::CHBList();
template CHBSortedList<SHbSortedItem3, SHbSortedCmp3>::CHBSortedList(int allowsDuplicates);

struct SHbSortedItem4 {
    int m_data[2];
};

struct SHbSortedCmp4 {
    SHbSortedCmp4();
};

template <> CHBList<SHbSortedItem4>::CHBList();
template CHBSortedList<SHbSortedItem4, SHbSortedCmp4>::CHBSortedList(int allowsDuplicates);

struct SHbSortedItem5 {
    int m_data[6];
};

struct SHbSortedCmp5 {
    SHbSortedCmp5();
};

template <> CHBList<SHbSortedItem5>::CHBList(int capacity);
template CHBSortedList<SHbSortedItem5, SHbSortedCmp5>::CHBSortedList(int allowsDuplicates, int capacity);

struct SHbSortedItem6 {
    int m_data[1];
};

struct SHbSortedCmp6 {
    SHbSortedCmp6();
};

template <> CHBList<SHbSortedItem6>::CHBList();
template CHBSortedList<SHbSortedItem6, SHbSortedCmp6>::CHBSortedList(int allowsDuplicates);
struct SHbSortedMap6 : CHBSortedList<SHbSortedItem6, SHbSortedCmp6> {
    SHbSortedMap6();
};
SHbSortedMap6::SHbSortedMap6() : CHBSortedList<SHbSortedItem6, SHbSortedCmp6>(0) {}

struct SHbSortedItem7 {
    int m_data[5];
};

struct SHbSortedCmp7 {
    SHbSortedCmp7();
};

template <> CHBList<SHbSortedItem7>::CHBList();
template CHBSortedList<SHbSortedItem7, SHbSortedCmp7>::CHBSortedList(int allowsDuplicates);
struct SHbSortedMap7 : CHBSortedList<SHbSortedItem7, SHbSortedCmp7> {
    SHbSortedMap7();
};
SHbSortedMap7::SHbSortedMap7() : CHBSortedList<SHbSortedItem7, SHbSortedCmp7>(0) {}

struct SHbSortedItem8 {
    int m_data[2];
};

struct SHbSortedCmp8 {
    SHbSortedCmp8();
};

template <> CHBList<SHbSortedItem8>::CHBList();
template CHBSortedList<SHbSortedItem8, SHbSortedCmp8>::CHBSortedList(int allowsDuplicates);
struct SHbSortedMap8 : CHBSortedList<SHbSortedItem8, SHbSortedCmp8> {
    SHbSortedMap8();
};
SHbSortedMap8::SHbSortedMap8() : CHBSortedList<SHbSortedItem8, SHbSortedCmp8>(0) {}

struct SHbSortedItem9 {
    int m_data[3];
};

struct SHbSortedCmp9 {
    SHbSortedCmp9();
};

template <> CHBList<SHbSortedItem9>::CHBList(int capacity);
template CHBSortedList<SHbSortedItem9, SHbSortedCmp9>::CHBSortedList(int allowsDuplicates, int capacity);

struct SHbSortedItem10 {
    int m_data[2];
};

struct SHbSortedCmp10 {
    SHbSortedCmp10();
};

template <> CHBList<SHbSortedItem10>::CHBList(int capacity);
template CHBSortedList<SHbSortedItem10, SHbSortedCmp10>::CHBSortedList(int allowsDuplicates, int capacity);
