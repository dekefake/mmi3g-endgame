/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZdaPv=0x0807e79c _Znaj=0x0807e760 _ZN15SEventListItem1C1Ev=0x080f41e4 _Z10hbListCopyI15SEventListItem1EvPT_PKS1_i=0x080e1790 _ZN7CHBListI15SEventListItem1E7reserveEi=0x080ecec0 _ZN15SEventListItem2C1Ev=0x08e4a318 _Z10hbListCopyI15SEventListItem2EvPT_PKS1_i=0x081b1cc4 _ZN7CHBListI15SEventListItem2E7reserveEi=0x081b352c _ZN15SEventListItem3C1Ev=0x08e49fb0 _Z10hbListCopyI15SEventListItem3EvPT_PKS1_i=0x081b2078 _ZN7CHBListI15SEventListItem3E7reserveEi=0x081b366c _ZN15SEventListItem4C1Ev=0x08467838 _Z10hbListCopyI15SEventListItem4EvPT_PKS1_i=0x083d134c _ZN7CHBListI15SEventListItem4E7reserveEi=0x08469368 */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SEventListItem1 {
    SEventListItem1();
    virtual ~SEventListItem1();
    int m[13];
};
template <> void hbListCopy<SEventListItem1>(SEventListItem1 *dst, const SEventListItem1 *src, int n);
template void CHBList<SEventListItem1>::reserve(int n);

struct SEventListItem2 {
    SEventListItem2();
    virtual ~SEventListItem2();
    int m[6];
};
template <> void hbListCopy<SEventListItem2>(SEventListItem2 *dst, const SEventListItem2 *src, int n);
template void CHBList<SEventListItem2>::reserve(int n);

struct SEventListItem3 {
    SEventListItem3();
    virtual ~SEventListItem3();
    int m[11];
};
template <> void hbListCopy<SEventListItem3>(SEventListItem3 *dst, const SEventListItem3 *src, int n);
template void CHBList<SEventListItem3>::reserve(int n);

struct SEventListItem4 {
    SEventListItem4();
    virtual ~SEventListItem4();
    int m[4];
};
template <> void hbListCopy<SEventListItem4>(SEventListItem4 *dst, const SEventListItem4 *src, int n);
template void CHBList<SEventListItem4>::reserve(int n);
