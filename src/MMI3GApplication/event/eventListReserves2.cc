/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN15SEventListItem1C1Ev=0x080d4d00 _ZN21SEventListItem1MemberD1Ev=0x08077774 _Z10hbListCopyI15SEventListItem1EvPT_PKS1_i=0x080d5cec _ZN7CHBListI15SEventListItem1E7reserveEi=0x080ee8f0 _ZN15SEventListItem2C1Ev=0x0833a9e0 _Z10hbListCopyI15SEventListItem2EvPT_PKS1_i=0x0810171c _ZN7CHBListI15SEventListItem2E7reserveEi=0x0810a6c8 _ZN15SEventListItem3C1Ev=0x080d4ce8 _ZN21SEventListItem3MemberD1Ev=0x08077774 _Z10hbListCopyI15SEventListItem3EvPT_PKS1_i=0x080d6084 _ZN7CHBListI15SEventListItem3E7reserveEi=0x0810e9d0 _ZN15SEventListItem4C1Ev=0x08d316c8 _ZN21SEventListItem4MemberD1Ev=0x081b0388 _Z10hbListCopyI15SEventListItem4EvPT_PKS1_i=0x08123d84 _ZN7CHBListI15SEventListItem4E7reserveEi=0x08169fc8 _ZN15SEventListItem5C1Ev=0x08d66f40 _Z10hbListCopyI15SEventListItem5EvPT_PKS1_i=0x08166c54 _ZN7CHBListI15SEventListItem5E7reserveEi=0x0816a10c _ZN15SEventListItem6C1Ev=0x08151aa8 _ZN21SEventListItem6MemberD1Ev=0x0807d524 _Z10hbListCopyI15SEventListItem6EvPT_PKS1_i=0x08154c0c _ZN7CHBListI15SEventListItem6E7reserveEi=0x0817e2a0 _ZN15SEventListItem7C1Ev=0x0845d83c _ZN21SEventListItem7MemberD1Ev=0x08077774 _Z10hbListCopyI15SEventListItem7EvPT_PKS1_i=0x083e0b38 _ZN7CHBListI15SEventListItem7E7reserveEi=0x0845dbe4 _ZN15SEventListItem8C1Ev=0x0845d854 _ZN21SEventListItem8MemberD1Ev=0x083e0958 _Z10hbListCopyI15SEventListItem8EvPT_PKS1_i=0x0845ca90 _ZN7CHBListI15SEventListItem8E7reserveEi=0x0845dd28 _ZN15SEventListItem9C1Ev=0x0846362c _ZN21SEventListItem9MemberD1Ev=0x083f079c _Z10hbListCopyI15SEventListItem9EvPT_PKS1_i=0x083fba34 _ZN7CHBListI15SEventListItem9E7reserveEi=0x08463a98 _ZN16SEventListItem10C1Ev=0x08474848 _ZN22SEventListItem10MemberD1Ev=0x08077774 _Z10hbListCopyI16SEventListItem10EvPT_PKS1_i=0x084764dc _ZN7CHBListI16SEventListItem10E7reserveEi=0x084797b8 _ZN16SEventListItem11C1Ev=0x085f6940 _ZN22SEventListItem11MemberD1Ev=0x085e71e4 _Z10hbListCopyI16SEventListItem11EvPT_PKS1_i=0x085ec5c4 _ZN7CHBListI16SEventListItem11E7reserveEi=0x085f6b74 _ZN16SEventListItem12C1Ev=0x0907bd8c _ZN22SEventListItem12MemberD1Ev=0x08077774 _Z10hbListCopyI16SEventListItem12EvPT_PKS1_i=0x08732af8 _ZN7CHBListI16SEventListItem12E7reserveEi=0x08735e00 _ZN16SEventListItem13C1Ev=0x0907c05c _ZN22SEventListItem13MemberD1Ev=0x08077774 _Z10hbListCopyI16SEventListItem13EvPT_PKS1_i=0x08732c8c _ZN7CHBListI16SEventListItem13E7reserveEi=0x08735f44 _ZN16SEventListItem14C1Ev=0x08d30d24 _Z10hbListCopyI16SEventListItem14EvPT_PKS1_i=0x08d29bc4 _ZN7CHBListI16SEventListItem14E7reserveEi=0x08d2d9cc */
#include "CHBList.h"

struct SEventListItem1Member {
    ~SEventListItem1Member();
    char m_d[4];
};
struct SEventListItem1 {
    SEventListItem1();
    char m_p[20];
    SEventListItem1Member m_s;
};
template void CHBList<SEventListItem1>::reserve(int n);

struct SEventListItem2 {
    SEventListItem2();
    char m_d[52];
};
template void CHBList<SEventListItem2>::reserve(int n);

struct SEventListItem3Member {
    ~SEventListItem3Member();
    char m_d[4];
};
struct SEventListItem3 {
    SEventListItem3();
    char m_p[16];
    SEventListItem3Member m_s;
};
template void CHBList<SEventListItem3>::reserve(int n);

struct SEventListItem4Member {
    ~SEventListItem4Member();
    char m_d[32];
};
struct SEventListItem4 {
    SEventListItem4();
    char m_p[8];
    SEventListItem4Member m_s;
};
template void CHBList<SEventListItem4>::reserve(int n);

struct SEventListItem5 {
    SEventListItem5();
    char m_d[12];
};
template void CHBList<SEventListItem5>::reserve(int n);

struct SEventListItem6Member {
    ~SEventListItem6Member();
    char m_d[24];
};
struct SEventListItem6 {
    SEventListItem6();
    char m_p[8];
    SEventListItem6Member m_s;
};
template void CHBList<SEventListItem6>::reserve(int n);

struct SEventListItem7Member {
    ~SEventListItem7Member();
    char m_d[12];
};
struct SEventListItem7 {
    SEventListItem7();
    char m_p[4];
    SEventListItem7Member m_s;
};
template void CHBList<SEventListItem7>::reserve(int n);

struct SEventListItem8Member {
    ~SEventListItem8Member();
    char m_d[28];
};
struct SEventListItem8 {
    SEventListItem8();
    char m_p[8];
    SEventListItem8Member m_s;
};
template void CHBList<SEventListItem8>::reserve(int n);

struct SEventListItem9Member {
    ~SEventListItem9Member();
    char m_d[32];
};
struct SEventListItem9 {
    SEventListItem9();
    char m_p[4];
    SEventListItem9Member m_s;
};
template void CHBList<SEventListItem9>::reserve(int n);

struct SEventListItem10Member {
    ~SEventListItem10Member();
    char m_d[12];
};
struct SEventListItem10 {
    SEventListItem10();
    char m_p[4];
    SEventListItem10Member m_s;
};
template void CHBList<SEventListItem10>::reserve(int n);

struct SEventListItem11Member {
    ~SEventListItem11Member();
    char m_d[16];
};
struct SEventListItem11 {
    SEventListItem11();
    char m_p[4];
    SEventListItem11Member m_s;
};
template void CHBList<SEventListItem11>::reserve(int n);

struct SEventListItem12Member {
    ~SEventListItem12Member();
    char m_d[8];
};
struct SEventListItem12 {
    SEventListItem12();
    char m_p[8];
    SEventListItem12Member m_s;
};
template void CHBList<SEventListItem12>::reserve(int n);

struct SEventListItem13Member {
    ~SEventListItem13Member();
    char m_d[8];
};
struct SEventListItem13 {
    SEventListItem13();
    char m_p[8];
    SEventListItem13Member m_s;
};
template void CHBList<SEventListItem13>::reserve(int n);

struct SEventListItem14 {
    SEventListItem14();
    ~SEventListItem14() {}
    char m_d[24];
};
template void CHBList<SEventListItem14>::reserve(int n);
