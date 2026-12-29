/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN7CHBListI12SBtListItem1EC1ERKS1_=0x08489f54 _Z10hbListCopyI12SBtListItem1EvPT_PKS1_i=0x08481088 _ZN12SBtListItem1C1Ev=0x08489208 _ZN12SBtListItem1C1ERKS_=0x0848923c _ZN7CHBListI12SBtListItem2EC1ERKS1_=0x0848a0d4 _Z10hbListCopyI12SBtListItem2EvPT_PKS1_i=0x08480a40 _ZN12SBtListItem2C1Ev=0x08489164 _ZN12SBtListItem2C1ERKS_=0x084891d8 _ZN7CHBListI12SBtListItem3EC1ERKS1_=0x08732e9c _Z10hbListCopyI12SBtListItem3EvPT_PKS1_i=0x08732e20 _ZN12SBtListItem3C1Ev=0x0907b8c4 _ZN12SBtListItem3C1ERKS_=0x0907b950 _ZdaPv=0x0807e79c _ZN12SBtListItem4C1Ev=0x09075774 _Z10hbListCopyI12SBtListItem4EvPT_PKS1_i=0x08822620 _ZN18SBtListItem4MemberD1Ev=0x08077774 _ZN7CHBListI12SBtListItem4E6insertEiiPKS0_=0x08822828 _ZN12SBtListItem5C1Ev=0x0907bd8c _Z10hbListCopyI12SBtListItem5EvPT_PKS1_i=0x08732af8 _ZN18SBtListItem5MemberD1Ev=0x08077774 _ZN7CHBListI12SBtListItem5E6insertEiiPKS0_=0x0882d870 _ZN12SBtListItem6C1Ev=0x0907c05c _Z10hbListCopyI12SBtListItem6EvPT_PKS1_i=0x08732c8c _ZN18SBtListItem6MemberD1Ev=0x08077774 _ZN7CHBListI12SBtListItem6E6insertEiiPKS0_=0x0882db9c _ZN12SBtListItem7C1Ev=0x090731b8 _Z10hbListCopyI12SBtListItem7EvPT_PKS1_i=0x0887fa5c _ZN18SBtListItem7MemberD1Ev=0x08077774 _ZN7CHBListI12SBtListItem7E6insertEiiPKS0_=0x0887fca0 _ZN12SBtListItem8C1Ev=0x0907bef4 _Z10hbListCopyI12SBtListItem8EvPT_PKS1_i=0x08733358 _ZN18SBtListItem8MemberD1Ev=0x08077774 _ZN7CHBListI12SBtListItem8E6insertEiiPKS0_=0x0898215c */
#include "CHBList.h"

struct SBtListItem1 {
    SBtListItem1();
    SBtListItem1(const SBtListItem1 &o);
    ~SBtListItem1();
    char m_d[8];
};
template CHBList<SBtListItem1>::CHBList(const CHBList &other);

struct SBtListItem2 {
    SBtListItem2();
    SBtListItem2(const SBtListItem2 &o);
    ~SBtListItem2();
    char m_d[24];
};
template CHBList<SBtListItem2>::CHBList(const CHBList &other);

struct SBtListItem3 {
    SBtListItem3();
    SBtListItem3(const SBtListItem3 &o);
    ~SBtListItem3();
    char m_d[32];
};
template CHBList<SBtListItem3>::CHBList(const CHBList &other);

struct SBtListItem4Member {
    ~SBtListItem4Member();
};
struct SBtListItem4 {
    SBtListItem4();
    SBtListItem4 &operator=(const SBtListItem4 &e) __asm__("FUN_0907578c");
    char m_a[8];
    SBtListItem4Member m_m;
    char m_b[11];
};
template void CHBList<SBtListItem4>::insert(int index, int n, const SBtListItem4 *values);

struct SBtListItem5Member {
    ~SBtListItem5Member();
};
struct SBtListItem5 {
    SBtListItem5();
    SBtListItem5 &operator=(const SBtListItem5 &e) __asm__("FUN_0907bdb8");
    char m_a[8];
    SBtListItem5Member m_m;
    char m_b[7];
};
template void CHBList<SBtListItem5>::insert(int index, int n, const SBtListItem5 *values);

struct SBtListItem6Member {
    ~SBtListItem6Member();
};
struct SBtListItem6 {
    SBtListItem6();
    SBtListItem6 &operator=(const SBtListItem6 &e) __asm__("FUN_0907c07c");
    char m_a[8];
    SBtListItem6Member m_m;
    char m_b[7];
};
template void CHBList<SBtListItem6>::insert(int index, int n, const SBtListItem6 *values);

struct SBtListItem7Member {
    ~SBtListItem7Member();
};
struct SBtListItem7 {
    SBtListItem7();
    SBtListItem7 &operator=(const SBtListItem7 &e) __asm__("FUN_0887da08");
    char m_a[16];
    SBtListItem7Member m_m;
    char m_b[19];
};
template void CHBList<SBtListItem7>::insert(int index, int n, const SBtListItem7 *values);

struct SBtListItem8Member {
    ~SBtListItem8Member();
};
struct SBtListItem8 {
    SBtListItem8();
    SBtListItem8 &operator=(const SBtListItem8 &e) __asm__("FUN_0907bf20");
    char m_a[8];
    SBtListItem8Member m_m;
    char m_b[7];
};
template void CHBList<SBtListItem8>::insert(int index, int n, const SBtListItem8 *values);
