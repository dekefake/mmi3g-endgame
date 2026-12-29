/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN13STmcListItem1C1Ev=0x080d4ce8 _Z10hbListCopyI13STmcListItem1EvPT_PKS1_i=0x080d6084 _ZN19STmcListItem1MemberD1Ev=0x08077774 _ZN7CHBListI13STmcListItem1E6insertEiiPKS0_=0x080d6f70 _ZN13STmcListItem2C1Ev=0x080f7d0c _Z10hbListCopyI13STmcListItem2EvPT_PKS1_i=0x080d7300 _ZN19STmcListItem2MemberD1Ev=0x08077774 _ZN7CHBListI13STmcListItem2E6insertEiiPKS0_=0x080d756c _ZN13STmcListItem3C1Ev=0x080e0584 _Z10hbListCopyI13STmcListItem3EvPT_PKS1_i=0x080e13f8 _ZN19STmcListItem3MemberD1Ev=0x0804d504 _ZN7CHBListI13STmcListItem3E6insertEiiPKS0_=0x080e1474 _ZN13STmcListItem4C1Ev=0x080e3ae8 _Z10hbListCopyI13STmcListItem4EvPT_PKS1_i=0x080e4ed0 _ZN19STmcListItem4MemberD1Ev=0x08077774 _ZN7CHBListI13STmcListItem4E6insertEiiPKS0_=0x080e4f4c _ZN7CHBListI13STmcListItem5EC1ERKS1_=0x080e8e88 _Z10hbListCopyI13STmcListItem5EvPT_PKS1_i=0x080e3184 _ZN13STmcListItem5C1Ev=0x080f59ec _ZN13STmcListItem5C1ERKS_=0x080e30cc _ZN13STmcListItem6C1Ev=0x080f7c6c _Z10hbListCopyI13STmcListItem6EvPT_PKS1_i=0x080d6928 _ZN19STmcListItem6MemberD1Ev=0x08077774 _ZN7CHBListI13STmcListItem6E6insertEiiPKS0_=0x080e91d4 _ZN13STmcListItem7C1Ev=0x080f7c6c _ZN19STmcListItem7MemberD1Ev=0x08077774 _Z10hbListCopyI13STmcListItem7EvPT_PKS1_i=0x080d6928 _ZN7CHBListI13STmcListItem7E7reserveEi=0x080f5aec _ZN13STmcListItem8C1Ev=0x080f7d0c _ZN19STmcListItem8MemberD1Ev=0x08077774 _Z10hbListCopyI13STmcListItem8EvPT_PKS1_i=0x080d7300 _ZN7CHBListI13STmcListItem8E7reserveEi=0x080f5c30 _ZN13STmcListItem9C1Ev=0x080f7e24 _Z10hbListCopyI13STmcListItem9EvPT_PKS1_i=0x080d655c _ZN7CHBListI13STmcListItem9E7reserveEi=0x080f5e88 _ZN14STmcListItem10C1Ev=0x080f8458 _ZN20STmcListItem10MemberD1Ev=0x0804d504 _Z10hbListCopyI14STmcListItem10EvPT_PKS1_i=0x080f0508 _ZN7CHBListI14STmcListItem10E7reserveEi=0x080f88dc _ZN14STmcListItem11C1Ev=0x080f8458 _Z10hbListCopyI14STmcListItem11EvPT_PKS1_i=0x080f0508 _ZN20STmcListItem11MemberD1Ev=0x0804d504 _ZN7CHBListI14STmcListItem11E6insertEiiPKS0_=0x080f8a44 */
#include "CHBList.h"

struct STmcListItem1Member {
    ~STmcListItem1Member();
};
struct STmcListItem1 {
    STmcListItem1();
    STmcListItem1 &operator=(const STmcListItem1 &e) __asm__("FUN_080d4d5c");
    char m_a[16];
    STmcListItem1Member m_m;
    char m_b[3];
};
template void CHBList<STmcListItem1>::insert(int index, int n, const STmcListItem1 *values);

struct STmcListItem2Member {
    ~STmcListItem2Member();
};
struct STmcListItem2 {
    STmcListItem2();
    STmcListItem2 &operator=(const STmcListItem2 &e) __asm__("FUN_080d72d0");
    char m_a[4];
    STmcListItem2Member m_m;
    char m_b[3];
};
template void CHBList<STmcListItem2>::insert(int index, int n, const STmcListItem2 *values);

struct STmcListItem3Member {
    ~STmcListItem3Member();
};
struct STmcListItem3 {
    STmcListItem3();
    STmcListItem3 &operator=(const STmcListItem3 &e) __asm__("FUN_080e0ed0");
    char m_a[8];
    STmcListItem3Member m_m;
    char m_b[15];
};
template void CHBList<STmcListItem3>::insert(int index, int n, const STmcListItem3 *values);

struct STmcListItem4Member {
    ~STmcListItem4Member();
};
struct STmcListItem4 {
    STmcListItem4();
    STmcListItem4 &operator=(const STmcListItem4 &e) __asm__("FUN_080f67c4");
    char m_a[4];
    STmcListItem4Member m_m;
    char m_b[3];
};
template void CHBList<STmcListItem4>::insert(int index, int n, const STmcListItem4 *values);

struct STmcListItem5 {
    STmcListItem5();
    STmcListItem5(const STmcListItem5 &o);
    ~STmcListItem5();
    char m_d[128];
};
template CHBList<STmcListItem5>::CHBList(const CHBList &other);

struct STmcListItem6Member {
    ~STmcListItem6Member();
};
struct STmcListItem6 {
    STmcListItem6();
    STmcListItem6 &operator=(const STmcListItem6 &e) __asm__("FUN_080d68f8");
    char m_a[4];
    STmcListItem6Member m_m;
    char m_b[3];
};
template void CHBList<STmcListItem6>::insert(int index, int n, const STmcListItem6 *values);

struct STmcListItem7Member {
    ~STmcListItem7Member();
    char m_d[4];
};
struct STmcListItem7 {
    STmcListItem7();
    char m_p[4];
    STmcListItem7Member m_s;
};
template void CHBList<STmcListItem7>::reserve(int n);

struct STmcListItem8Member {
    ~STmcListItem8Member();
    char m_d[4];
};
struct STmcListItem8 {
    STmcListItem8();
    char m_p[4];
    STmcListItem8Member m_s;
};
template void CHBList<STmcListItem8>::reserve(int n);

struct STmcListItem9 {
    STmcListItem9();
    char m_d[12];
};
template void CHBList<STmcListItem9>::reserve(int n);

struct STmcListItem10Member {
    ~STmcListItem10Member();
    char m_d[16];
};
struct STmcListItem10 {
    STmcListItem10();
    char m_p[4];
    STmcListItem10Member m_s;
};
template void CHBList<STmcListItem10>::reserve(int n);

struct STmcListItem11Member {
    ~STmcListItem11Member();
};
struct STmcListItem11 {
    STmcListItem11();
    STmcListItem11 &operator=(const STmcListItem11 &e) __asm__("FUN_080f04e4");
    char m_a[4];
    STmcListItem11Member m_m;
    char m_b[15];
};
template void CHBList<STmcListItem11>::insert(int index, int n, const STmcListItem11 *values);
