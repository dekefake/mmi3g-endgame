/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN16SSwdlListInsert1C1Ev=0x0868ad04 _ZN16SSwdlListInsert1D1Ev=0x0868a3bc _Z10hbListCopyI16SSwdlListInsert1EvPT_PKS1_i=0x0868b8bc _ZN7CHBListI16SSwdlListInsert1E6insertEiiPKS0_=0x0868bb34 _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN16SSwdlListInsert2C1Ev=0x0868ad8c _ZN16SSwdlListInsert2D1Ev=0x0868a5d8 _Z10hbListCopyI16SSwdlListInsert2EvPT_PKS1_i=0x0868c0a8 _ZN7CHBListI16SSwdlListInsert2E6insertEiiPKS0_=0x0868c124 _ZN16SSwdlListInsert3C1Ev=0x086d0274 _Z10hbListCopyI16SSwdlListInsert3EvPT_PKS1_i=0x0869b380 _ZN7CHBListI16SSwdlListInsert3E6insertEiiPKS0_=0x0869b3fc _Z10hbListCopyI16SSwdlListInsert4EvPT_PKS1_i=0x0869c308 _ZN7CHBListI16SSwdlListInsert4E6insertEiiPKS0_=0x0869cba4 _ZN16SSwdlListInsert5C1Ev=0x086a1458 _ZN16SSwdlListInsert5D1Ev=0x086a13d6 _Z10hbListCopyI16SSwdlListInsert5EvPT_PKS1_i=0x086a22f0 _ZN7CHBListI16SSwdlListInsert5E6insertEiiPKS0_=0x086a236c _ZN16SSwdlListInsert6C1Ev=0x086bcfb0 _ZN16SSwdlListInsert6D1Ev=0x086bcd44 _Z10hbListCopyI16SSwdlListInsert6EvPT_PKS1_i=0x086bd4f8 _ZN7CHBListI16SSwdlListInsert6E6insertEiiPKS0_=0x086bd574 _ZN16SSwdlListInsert7C1Ev=0x086c79cc _ZN16SSwdlListInsert7D1Ev=0x08609ae0 _Z10hbListCopyI16SSwdlListInsert7EvPT_PKS1_i=0x086c7e84 _ZN7CHBListI16SSwdlListInsert7E6insertEiiPKS0_=0x086c828c _ZN16SSwdlListInsert8C1Ev=0x086c8708 _ZN16SSwdlListInsert8D1Ev=0x08609ae0 _Z10hbListCopyI16SSwdlListInsert8EvPT_PKS1_i=0x086c8fcc _ZN7CHBListI16SSwdlListInsert8E6insertEiiPKS0_=0x086c9048 _ZN16SSwdlListInsert9C1Ev=0x086c9bfc _ZN16SSwdlListInsert9D1Ev=0x08609ae0 _Z10hbListCopyI16SSwdlListInsert9EvPT_PKS1_i=0x086ca7bc _ZN7CHBListI16SSwdlListInsert9E6insertEiiPKS0_=0x086cabc0 _ZN17SSwdlListInsert10C1Ev=0x086cc6ac _ZN17SSwdlListInsert10D1Ev=0x086cc628 _Z10hbListCopyI17SSwdlListInsert10EvPT_PKS1_i=0x086ccd88 _ZN7CHBListI17SSwdlListInsert10E6insertEiiPKS0_=0x086cce04 _ZN17SSwdlListInsert11C1Ev=0x086ab764 _ZN17SSwdlListInsert11D1Ev=0x08609ae0 _Z10hbListCopyI17SSwdlListInsert11EvPT_PKS1_i=0x086d31d8 _ZN7CHBListI17SSwdlListInsert11E6insertEiiPKS0_=0x086d3254 _ZN17SSwdlListInsert12C1Ev=0x086ec4bc _ZN17SSwdlListInsert12D1Ev=0x086ec494 _Z10hbListCopyI17SSwdlListInsert12EvPT_PKS1_i=0x086eca28 _ZN7CHBListI17SSwdlListInsert12E6insertEiiPKS0_=0x086ecaa4 _ZN17SSwdlListInsert13C1Ev=0x086efb60 _Z10hbListCopyI17SSwdlListInsert13EvPT_PKS1_i=0x086efdf8 _ZN7CHBListI17SSwdlListInsert13E6insertEiiPKS0_=0x086efe74 */
#pragma interface
#include "CHBList.h"

struct SSwdlListInsert1 {
    SSwdlListInsert1();
    ~SSwdlListInsert1();
    SSwdlListInsert1 &operator=(const SSwdlListInsert1 &e) __asm__("FUN_0868b7f0");
    char m_d[20];
};
template void CHBList<SSwdlListInsert1>::insert(int index, int n, const SSwdlListInsert1 *values);

struct SSwdlListInsert2 {
    SSwdlListInsert2();
    ~SSwdlListInsert2();
    SSwdlListInsert2 &operator=(const SSwdlListInsert2 &e) __asm__("FUN_0868c070");
    char m_d[8];
};
template void CHBList<SSwdlListInsert2>::insert(int index, int n, const SSwdlListInsert2 *values);

struct SSwdlListInsert3 {
    SSwdlListInsert3();
    virtual ~SSwdlListInsert3();
    SSwdlListInsert3 &operator=(const SSwdlListInsert3 &e) __asm__("FUN_0869b248");
    char m_d[56];
};
template void CHBList<SSwdlListInsert3>::insert(int index, int n, const SSwdlListInsert3 *values);

struct SSwdlListInsert4 { int m[2]; };
template void CHBList<SSwdlListInsert4>::insert(int index, int n, const SSwdlListInsert4 *values);

struct SSwdlListInsert5 {
    SSwdlListInsert5();
    ~SSwdlListInsert5();
    SSwdlListInsert5 &operator=(const SSwdlListInsert5 &e) __asm__("FUN_086a13e4");
    char m_d[8];
};
template void CHBList<SSwdlListInsert5>::insert(int index, int n, const SSwdlListInsert5 *values);

struct SSwdlListInsert6 {
    SSwdlListInsert6();
    ~SSwdlListInsert6();
    SSwdlListInsert6 &operator=(const SSwdlListInsert6 &e) __asm__("FUN_086bcd5c");
    char m_d[8];
};
template void CHBList<SSwdlListInsert6>::insert(int index, int n, const SSwdlListInsert6 *values);

struct SSwdlListInsert7 {
    SSwdlListInsert7();
    ~SSwdlListInsert7();
    SSwdlListInsert7 &operator=(const SSwdlListInsert7 &e) __asm__("FUN_086c7e54");
    char m_d[24];
};
template void CHBList<SSwdlListInsert7>::insert(int index, int n, const SSwdlListInsert7 *values);

struct SSwdlListInsert8 {
    SSwdlListInsert8();
    ~SSwdlListInsert8();
    SSwdlListInsert8 &operator=(const SSwdlListInsert8 &e) __asm__("FUN_086c8e04");
    char m_d[20];
};
template void CHBList<SSwdlListInsert8>::insert(int index, int n, const SSwdlListInsert8 *values);

struct SSwdlListInsert9 {
    SSwdlListInsert9();
    ~SSwdlListInsert9();
    SSwdlListInsert9 &operator=(const SSwdlListInsert9 &e) __asm__("FUN_086ca784");
    char m_d[32];
};
template void CHBList<SSwdlListInsert9>::insert(int index, int n, const SSwdlListInsert9 *values);

struct SSwdlListInsert10 {
    SSwdlListInsert10();
    ~SSwdlListInsert10();
    SSwdlListInsert10 &operator=(const SSwdlListInsert10 &e) __asm__("FUN_086cc636");
    char m_d[8];
};
template void CHBList<SSwdlListInsert10>::insert(int index, int n, const SSwdlListInsert10 *values);

struct SSwdlListInsert11 {
    SSwdlListInsert11();
    ~SSwdlListInsert11();
    SSwdlListInsert11 &operator=(const SSwdlListInsert11 &e) __asm__("FUN_086d31a4");
    char m_d[28];
};
template void CHBList<SSwdlListInsert11>::insert(int index, int n, const SSwdlListInsert11 *values);

struct SSwdlListInsert12 {
    SSwdlListInsert12();
    ~SSwdlListInsert12();
    SSwdlListInsert12 &operator=(const SSwdlListInsert12 &e) __asm__("FUN_086ec9f8");
    char m_d[16];
};
template void CHBList<SSwdlListInsert12>::insert(int index, int n, const SSwdlListInsert12 *values);

struct SSwdlListInsert13 {
    SSwdlListInsert13();
    virtual ~SSwdlListInsert13();
    SSwdlListInsert13 &operator=(const SSwdlListInsert13 &e) __asm__("FUN_086efbcc");
    char m_d[36];
};
template void CHBList<SSwdlListInsert13>::insert(int index, int n, const SSwdlListInsert13 *values);
