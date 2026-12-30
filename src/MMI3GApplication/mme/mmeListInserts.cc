/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN13SMmeListItem1C1Ev=0x083e0748 _Z10hbListCopyI13SMmeListItem1EvPT_PKS1_i=0x083e0b38 _ZN19SMmeListItem1MemberD1Ev=0x08077774 _ZN7CHBListI13SMmeListItem1E6insertEiiPKS0_=0x083e0bb4 _ZN13SMmeListItem2C1Ev=0x083f08bc _Z10hbListCopyI13SMmeListItem2EvPT_PKS1_i=0x083f18e0 _ZN19SMmeListItem2MemberD1Ev=0x083f0864 _ZN7CHBListI13SMmeListItem2E6insertEiiPKS0_=0x083f195c _ZN13SMmeListItem3C1Ev=0x083faa90 _Z10hbListCopyI13SMmeListItem3EvPT_PKS1_i=0x083fba34 _ZN19SMmeListItem3MemberD1Ev=0x083f079c _ZN7CHBListI13SMmeListItem3E6insertEiiPKS0_=0x083fbab0 _ZN13SMmeListItem4C1Ev=0x0878c4c0 _Z10hbListCopyI13SMmeListItem4EvPT_PKS1_i=0x0878d110 _ZN19SMmeListItem4MemberD1Ev=0x087743ec _ZN7CHBListI13SMmeListItem4E6insertEiiPKS0_=0x0878de74 _ZN13SMmeListItem5C1Ev=0x087aea00 _Z10hbListCopyI13SMmeListItem5EvPT_PKS1_i=0x087b0660 _ZN19SMmeListItem5MemberD1Ev=0x08077774 _ZN7CHBListI13SMmeListItem5E6insertEiiPKS0_=0x087b08ac _ZN13SMmeListItem6C1Ev=0x087cf630 _Z10hbListCopyI13SMmeListItem6EvPT_PKS1_i=0x087cf734 _ZN19SMmeListItem6MemberD1Ev=0x08077774 _ZN7CHBListI13SMmeListItem6E6insertEiiPKS0_=0x087cf93c */
#include "CHBList.h"

struct SMmeListItem1Member {
    ~SMmeListItem1Member();
};
struct SMmeListItem1 {
    SMmeListItem1();
    SMmeListItem1 &operator=(const SMmeListItem1 &e) __asm__("FUN_083e0b04");
    char m_a[4];
    SMmeListItem1Member m_m;
    char m_b[11];
};
template void CHBList<SMmeListItem1>::insert(int index, int n, const SMmeListItem1 *values);

struct SMmeListItem2Member {
    ~SMmeListItem2Member();
};
struct SMmeListItem2 {
    SMmeListItem2();
    SMmeListItem2 &operator=(const SMmeListItem2 &e) __asm__("FUN_083f1728");
    char m_a[32];
    SMmeListItem2Member m_m;
    char m_b[59];
};
template void CHBList<SMmeListItem2>::insert(int index, int n, const SMmeListItem2 *values);

struct SMmeListItem3Member {
    ~SMmeListItem3Member();
};
struct SMmeListItem3 {
    SMmeListItem3();
    SMmeListItem3 &operator=(const SMmeListItem3 &e) __asm__("FUN_083fba10");
    char m_a[4];
    SMmeListItem3Member m_m;
    char m_b[31];
};
template void CHBList<SMmeListItem3>::insert(int index, int n, const SMmeListItem3 *values);

struct SMmeListItem4Member {
    ~SMmeListItem4Member();
};
struct SMmeListItem4 {
    SMmeListItem4();
    SMmeListItem4 &operator=(const SMmeListItem4 &e) __asm__("FUN_0878c53c");
    char m_a[16];
    SMmeListItem4Member m_m;
    char m_b[27];
};
template void CHBList<SMmeListItem4>::insert(int index, int n, const SMmeListItem4 *values);

struct SMmeListItem5Member {
    ~SMmeListItem5Member();
};
struct SMmeListItem5 {
    SMmeListItem5();
    SMmeListItem5 &operator=(const SMmeListItem5 &e) __asm__("FUN_087b04bc");
    char m_a[12];
    SMmeListItem5Member m_m;
    char m_b[3];
};
template void CHBList<SMmeListItem5>::insert(int index, int n, const SMmeListItem5 *values);

struct SMmeListItem6Member {
    ~SMmeListItem6Member();
};
struct SMmeListItem6 {
    SMmeListItem6();
    SMmeListItem6 &operator=(const SMmeListItem6 &e) __asm__("FUN_087cf668");
    char m_a[16];
    SMmeListItem6Member m_m;
    char m_b[3];
};
template void CHBList<SMmeListItem6>::insert(int index, int n, const SMmeListItem6 *values);
