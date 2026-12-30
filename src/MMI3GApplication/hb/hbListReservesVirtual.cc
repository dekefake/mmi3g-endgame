/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZdaPv=0x0807e79c _Znaj=0x0807e760 _ZN12SHbListItem1C1Ev=0x080967a0 _Z10hbListCopyI12SHbListItem1EvPT_PKS1_i=0x08085ae8 _ZN7CHBListI12SHbListItem1E7reserveEi=0x08085b64 _ZN12SHbListItem2C1Ev=0x08d65c98 _Z10hbListCopyI12SHbListItem2EvPT_PKS1_i=0x081124e8 _ZN7CHBListI12SHbListItem2E7reserveEi=0x08112564 _ZN12SHbListItem3C1Ev=0x08338bac _Z10hbListCopyI12SHbListItem3EvPT_PKS1_i=0x0811507c _ZN7CHBListI12SHbListItem3E7reserveEi=0x081150f8 _ZN12SHbListItem4C1Ev=0x0815d93c _Z10hbListCopyI12SHbListItem4EvPT_PKS1_i=0x08163274 _ZN7CHBListI12SHbListItem4E7reserveEi=0x081632f0 _ZN12SHbListItem5C1Ev=0x08d65fcc _Z10hbListCopyI12SHbListItem5EvPT_PKS1_i=0x0816befc _ZN7CHBListI12SHbListItem5E7reserveEi=0x0816bf78 _ZN12SHbListItem6C1Ev=0x08e9f16c _Z10hbListCopyI12SHbListItem6EvPT_PKS1_i=0x08212138 _ZN7CHBListI12SHbListItem6E7reserveEi=0x082121b4 _ZN12SHbListItem7C1Ev=0x08336920 _Z10hbListCopyI12SHbListItem7EvPT_PKS1_i=0x081645a8 _ZN7CHBListI12SHbListItem7E7reserveEi=0x08337e04 _ZN12SHbListItem8C1Ev=0x08336d40 _Z10hbListCopyI12SHbListItem8EvPT_PKS1_i=0x08338168 _ZN7CHBListI12SHbListItem8E7reserveEi=0x083381e4 _ZN12SHbListItem9C1Ev=0x08f7de78 _Z10hbListCopyI12SHbListItem9EvPT_PKS1_i=0x084104c8 _ZN7CHBListI12SHbListItem9E7reserveEi=0x08410544 _ZN13SHbListItem10C1Ev=0x081b030c _Z10hbListCopyI13SHbListItem10EvPT_PKS1_i=0x08d29d14 _ZN7CHBListI13SHbListItem10E7reserveEi=0x08d2db00 */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SHbListItem1 {
    SHbListItem1();
    virtual ~SHbListItem1();
    int m[10];
};
template <> void hbListCopy<SHbListItem1>(SHbListItem1 *dst, const SHbListItem1 *src, int n);
template void CHBList<SHbListItem1>::reserve(int n);

struct SHbListItem2 {
    SHbListItem2();
    virtual ~SHbListItem2();
    int m[16];
};
template <> void hbListCopy<SHbListItem2>(SHbListItem2 *dst, const SHbListItem2 *src, int n);
template void CHBList<SHbListItem2>::reserve(int n);

struct SHbListItem3 {
    SHbListItem3();
    virtual ~SHbListItem3();
    int m[11];
};
template <> void hbListCopy<SHbListItem3>(SHbListItem3 *dst, const SHbListItem3 *src, int n);
template void CHBList<SHbListItem3>::reserve(int n);

struct SHbListItem4 {
    SHbListItem4();
    virtual ~SHbListItem4();
    int m[19];
};
template <> void hbListCopy<SHbListItem4>(SHbListItem4 *dst, const SHbListItem4 *src, int n);
template void CHBList<SHbListItem4>::reserve(int n);

struct SHbListItem5 {
    SHbListItem5();
    virtual ~SHbListItem5();
    int m[10];
};
template <> void hbListCopy<SHbListItem5>(SHbListItem5 *dst, const SHbListItem5 *src, int n);
template void CHBList<SHbListItem5>::reserve(int n);

struct SHbListItem6 {
    SHbListItem6();
    virtual ~SHbListItem6();
    int m[2];
};
template <> void hbListCopy<SHbListItem6>(SHbListItem6 *dst, const SHbListItem6 *src, int n);
template void CHBList<SHbListItem6>::reserve(int n);

struct SHbListItem7 {
    SHbListItem7();
    virtual ~SHbListItem7();
    int m[2];
};
template <> void hbListCopy<SHbListItem7>(SHbListItem7 *dst, const SHbListItem7 *src, int n);
template void CHBList<SHbListItem7>::reserve(int n);

struct SHbListItem8 {
    SHbListItem8();
    virtual ~SHbListItem8();
    int m[6];
};
template <> void hbListCopy<SHbListItem8>(SHbListItem8 *dst, const SHbListItem8 *src, int n);
template void CHBList<SHbListItem8>::reserve(int n);

struct SHbListItem9 {
    SHbListItem9();
    virtual ~SHbListItem9();
    int m[6];
};
template <> void hbListCopy<SHbListItem9>(SHbListItem9 *dst, const SHbListItem9 *src, int n);
template void CHBList<SHbListItem9>::reserve(int n);

struct SHbListItem10 {
    SHbListItem10();
    virtual ~SHbListItem10();
    int m[4];
};
template <> void hbListCopy<SHbListItem10>(SHbListItem10 *dst, const SHbListItem10 *src, int n);
template void CHBList<SHbListItem10>::reserve(int n);
